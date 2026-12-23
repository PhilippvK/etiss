/**
 * Generated on Tue, 15 Dec 2026 14:43:40 +0100.
 *
 * This file contains the architecture class for the RV32IMACFDOpenASIP_diss core architecture.
 */

#ifndef ETISS_RV32IMACFDOpenASIP_dissArch_RV32IMACFDOpenASIP_dissArch_H_
#define ETISS_RV32IMACFDOpenASIP_dissArch_RV32IMACFDOpenASIP_dissArch_H_

#include "etiss/CPUArch.h"
#include "etiss/Instruction.h"
#include "etiss/InterruptVector.h"
#include "etiss/InterruptEnable.h"
#include "RV32IMACFDOpenASIP_diss.h"
#include "RV32IMACFDOpenASIP_dissGDBCore.h"

#include <map>

extern const char *const reg_name[];

extern etiss::instr::InstructionGroup ISA16_RV32IMACFDOpenASIP_diss;
extern etiss::instr::InstructionClass ISA16_RV32IMACFDOpenASIP_dissClass;
extern etiss::instr::InstructionGroup ISA32_RV32IMACFDOpenASIP_diss;
extern etiss::instr::InstructionClass ISA32_RV32IMACFDOpenASIP_dissClass;

extern etiss::instr::InstructionCollection RV32IMACFDOpenASIP_dissISA;

class RV32IMACFDOpenASIP_dissArch : public etiss::CPUArch
{

  public:
    RV32IMACFDOpenASIP_dissArch(unsigned int);

    virtual const std::set<std::string> &getListenerSupportedRegisters();

    virtual ETISS_CPU *newCPU();
    virtual void resetCPU(ETISS_CPU *cpu, etiss::uint64 *startpointer);
    virtual void deleteCPU(ETISS_CPU *);

    /**
        @brief get the VirtualStruct of the core to mitigate register access

        @see RV32IMACFDOpenASIP_dissArchSpecificImp.h
    */
    virtual std::shared_ptr<etiss::VirtualStruct> getVirtualStruct(ETISS_CPU *cpu);

    /**
        @return 8 (jump instruction + instruction of delay slot)
    */
    virtual unsigned getMaximumInstructionSizeInBytes();

    /**
        @return 2
    */
    virtual unsigned getInstructionSizeInBytes();

    /**
        @brief required headers (RV32IMACFDOpenASIP_diss.h)
    */
    virtual const std::set<std::string> &getHeaders() const;

    /**
        @brief This function will be called automatically in order to handling architecure dependent exceptions such
               as interrupt, system call, illegal instructions

        @see RV32IMACFDOpenASIP_dissArchSpecificImp.h
    */
    virtual etiss::int32 handleException(etiss::int32 code, ETISS_CPU *cpu);

    /**
        @brief This function will return the base installation directory of the ArchLib

        @see RV32IMACFDOpenASIP_dissArchSpecificImp.h
    */
    virtual std::string installDir() const;

    /**
        @brief This function will return the include prefix relative to the base installation directory of the ArchLib

        @see RV32IMACFDOpenASIP_dissArchSpecificImp.h
    */
    virtual std::string jitFiles() const;

    /**
        @brief This function is called during CPUArch initialization

        @see RV32IMACFDOpenASIP_dissArchSpecificImp.h
    */
    virtual void initInstrSet(etiss::instr::ModedInstructionSet &) const;
    virtual void initCodeBlock(etiss::CodeBlock &cb) const;

    /**
        @brief Target architecture may have inconsistent endianess. Data read from memory is buffered, and this function
               is called to alter sequence of buffered data so that the inconsistent endianess is compensated.

        @see RV32IMACFDOpenASIP_dissArchSpecificImp.h
    */
    virtual void compensateEndianess(ETISS_CPU *cpu, etiss::instr::BitArray &ba) const;

    /**
        @brief If interrupt handling is expected, vector table could be provided to support interrupt triggering

        @see RV32IMACFDOpenASIP_dissArchSpecificImp.h
    */
    virtual etiss::InterruptVector *createInterruptVector(ETISS_CPU *cpu);
    virtual void deleteInterruptVector(etiss::InterruptVector *vec, ETISS_CPU *cpu);
    virtual etiss::InterruptEnable *createInterruptEnable(ETISS_CPU *cpu);
    virtual void deleteInterruptEnable(etiss::InterruptEnable *en, ETISS_CPU *cpu);

    /**
        @brief get the GDBcore for RV32IMACFDOpenASIP_diss architecture

        @see RV32IMACFDOpenASIP_dissGDBCore.h for implementation of GDBcore
    */
    virtual etiss::plugin::gdb::GDBCore &getGDBCore();

  private:
    std::set<std::string> listenerSupportedRegisters_;
    std::set<std::string> headers_;
    RV32IMACFDOpenASIP_dissGDBCore gdbcore_;
    unsigned int coreno_;
};
#endif
