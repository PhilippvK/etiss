#include <cstdint>
#include "etiss/CPUArch.h"
#include "etiss/jit/CPU.h"
#include "etiss/CPUCore.h"
#include "etiss/ETISS.h"
#include <chrono>
#include <stdexcept>

using namespace etiss;

extern "C"
{

    // Installation gate: this ABI uses typed plugin metadata and the native
    // TranslationPlugin::getEstimatedCycleCount interface (no callback registry).
    unsigned etiss_estimated_cycle_counter_abi_v1() { return 1; }

    uint64 etiss_get_cycles(ETISS_CPU * const cpu, ETISS_System * const system, void * const * const plugin_pointers)
    {
        TranslationPlugin *perfEst = nullptr;
        // Translation::init reserves the preceding slot for a null-terminated
        // typed plugin list. Raw JIT handles may be null or unrelated objects.
        auto plugins = plugin_pointers
            ? static_cast<TranslationPlugin *const *>(plugin_pointers[-1]) : nullptr;
        if (plugins) {
            for (auto iter = plugins; *iter; ++iter) {
                if ((*iter)->getPluginName().find("PerformanceEstimatorPlugin{") == 0) {
                    if (perfEst) throw std::runtime_error("Multiple performance estimators for one CPU");
                    perfEst = *iter;
                }
            }
        }
        if (perfEst) {
            auto cycles = perfEst->getEstimatedCycleCount();
            if (cycles < 0) throw std::runtime_error("Negative pipeline cycle count");
            return static_cast<uint64>(cycles);
        }
        return cpu->cpuTime_ps / cpu->cpuCycleTime_ps;
    }

    uint64 etiss_get_time()
    {
        auto steady_now = std::chrono::system_clock::now().time_since_epoch();
        auto us = std::chrono::duration_cast<std::chrono::microseconds>(steady_now);
        return (uint64)us.count();
    }


    uint64 etiss_get_instret(ETISS_CPU * const cpu, ETISS_System * const system, void * const * const plugin_pointers)
    {
        return cpu->cpuTime_ps / cpu->cpuCycleTime_ps;
    }

}
