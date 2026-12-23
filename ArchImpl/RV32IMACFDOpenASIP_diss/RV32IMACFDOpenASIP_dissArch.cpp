/**
 * Generated on Tue, 15 Dec 2026 14:43:40 +0100.
 *
 * This file contains the architecture class for the RV32IMACFDOpenASIP_diss core architecture.
 */

/*********************************************************************************************************************************

* Modification guidelines:

     1. The initial value of SP register should be initialized by ctr0.S/board.S. If not, it could be initialized
         through utility class etiss::VirtualStruct::Field.

     2. Debug mode print out all assignment results. GDB in 8 is prefered.

     3. Manually copy the content in bracket ["return ETISS_RETURNCODE_CPUFINISHED; \n"] to terminating instruction,
         otherwise the emulation can not be ended.

     4. If subset of encoding error occurs, it means the format of the encoding in the input model was not appropriate

     5. If the PC register points to wrong address, please notice that some assembly may cause branch operation
         implicitly such as "MOV Rd Rn" in ARMv6-M

     6. If a variable is the result of dynamic slicing such as, var_1 = var_2<Hshift-1..Lshift-2>, the size would be
         calculated during process (if possible), otherwise it is assumed to be the register size. Problems may occur
         when var_1 encounters bit manipulation such as "~" due to bit expansion. To change the nml model with explicit
         slicing e.g var_1 = val_2<3..0> or avoid bit manipulation for dynamic sliced variable. Otherwise, you have to
         manually correct it.

     7. Implementation dependent functionalities such as exception handling should be manully added. Corresponding
         interfaces are provided in RV32IMACFDOpenASIP_dissArchSpecificImp.h

     8. RV32IMACFDOpenASIP_dissGDBCore.h provides the GDBCore class to support gdb flavor debugging feature, modify iy if in need.

 *********************************************************************************************************************************/

#include "RV32IMACFDOpenASIP_dissArch.h"
#include "RV32IMACFDOpenASIP_dissFuncs.h"

#define RV32IMACFDOpenASIP_diss_DEBUG_CALL 0
using namespace etiss;
using namespace etiss::instr;

RV32IMACFDOpenASIP_dissArch::RV32IMACFDOpenASIP_dissArch(unsigned int coreno) : CPUArch("RV32IMACFDOpenASIP_diss"), coreno_(coreno)
{
    headers_.insert("Arch/RV32IMACFDOpenASIP_diss/RV32IMACFDOpenASIP_diss.h");
}

const std::set<std::string> &RV32IMACFDOpenASIP_dissArch::getListenerSupportedRegisters()
{
    return listenerSupportedRegisters_;
}

ETISS_CPU *RV32IMACFDOpenASIP_dissArch::newCPU()
{
    ETISS_CPU *ret = (ETISS_CPU *)new RV32IMACFDOpenASIP_diss();
    resetCPU(ret, 0);
    return ret;
}

void RV32IMACFDOpenASIP_dissArch::resetCPU(ETISS_CPU *cpu, etiss::uint64 *startpointer)
{
    memset(cpu, 0, sizeof(RV32IMACFDOpenASIP_diss));
    RV32IMACFDOpenASIP_diss *rv32imacfdopenasip_disscpu = (RV32IMACFDOpenASIP_diss *)cpu;

    if (startpointer)
        cpu->instructionPointer = *startpointer & ~((etiss::uint64)0x1);
    else
        cpu->instructionPointer = 0x0; //  reference to manual
    cpu->nextPc = cpu->instructionPointer;
    cpu->mode = 1;
    cpu->cpuTime_ps = 0;
    cpu->cpuCycleTime_ps = 31250;

    for (int i = 0; i < 4096; ++i)
    {
        rv32imacfdopenasip_disscpu->ins_CSR[i] = 0;
        rv32imacfdopenasip_disscpu->CSR[i] = &rv32imacfdopenasip_disscpu->ins_CSR[i];
    }
    for (int i = 0; i < 32; ++i)
    {
        rv32imacfdopenasip_disscpu->ins_X[i] = 0;
        rv32imacfdopenasip_disscpu->X[i] = &rv32imacfdopenasip_disscpu->ins_X[i];
    }
    for (int i = 0; i < 32; ++i)
    {
        rv32imacfdopenasip_disscpu->ins_F[i] = 0;
        rv32imacfdopenasip_disscpu->F[i] = &rv32imacfdopenasip_disscpu->ins_F[i];
    }

    for (int i = 0; i < 8; ++i)
    {
        rv32imacfdopenasip_disscpu->FENCE[i] = 0;
    }
    for (int i = 0; i < 8; ++i)
    {
        rv32imacfdopenasip_disscpu->RES[i] = 0;
    }
    rv32imacfdopenasip_disscpu->FCSR = 0;
    rv32imacfdopenasip_disscpu->FFLAGS = 0;
    rv32imacfdopenasip_disscpu->FRM = 0;
    rv32imacfdopenasip_disscpu->MSTATUS = 0;
    rv32imacfdopenasip_disscpu->MIE = 0;
    rv32imacfdopenasip_disscpu->MIP = 0;
    rv32imacfdopenasip_disscpu->CYCLE = 0;
    rv32imacfdopenasip_disscpu->CYCLEH = 0;
    rv32imacfdopenasip_disscpu->MCYCLE = 0;
    rv32imacfdopenasip_disscpu->MCYCLEH = 0;
    rv32imacfdopenasip_disscpu->TIME = 0;
    rv32imacfdopenasip_disscpu->TIMEH = 0;
    rv32imacfdopenasip_disscpu->INSTRET = 0;
    rv32imacfdopenasip_disscpu->INSTRETH = 0;
    rv32imacfdopenasip_disscpu->MINSTRET = 0;
    rv32imacfdopenasip_disscpu->MINSTRETH = 0;
    rv32imacfdopenasip_disscpu->MVENDORID = 0;
    rv32imacfdopenasip_disscpu->MARCHID = 0;
    rv32imacfdopenasip_disscpu->MIMPID = 0;
    rv32imacfdopenasip_disscpu->MHARTID = 0;
    rv32imacfdopenasip_disscpu->MISA = 0;
    rv32imacfdopenasip_disscpu->MEDELEG = 0;
    rv32imacfdopenasip_disscpu->MIDELEG = 0;
    rv32imacfdopenasip_disscpu->MTVEC = 0;
    rv32imacfdopenasip_disscpu->MCOUNTEREN = 0;
    rv32imacfdopenasip_disscpu->MSCRATCH = 0;
    rv32imacfdopenasip_disscpu->MEPC = 0;
    rv32imacfdopenasip_disscpu->MCAUSE = 0;
    rv32imacfdopenasip_disscpu->MTVAL = 0;
    rv32imacfdopenasip_disscpu->ZERO = 0;
    rv32imacfdopenasip_disscpu->RA = 0;
    rv32imacfdopenasip_disscpu->SP = 0;
    rv32imacfdopenasip_disscpu->GP = 0;
    rv32imacfdopenasip_disscpu->TP = 0;
    rv32imacfdopenasip_disscpu->T0 = 0;
    rv32imacfdopenasip_disscpu->T1 = 0;
    rv32imacfdopenasip_disscpu->T2 = 0;
    rv32imacfdopenasip_disscpu->S0 = 0;
    rv32imacfdopenasip_disscpu->S1 = 0;
    rv32imacfdopenasip_disscpu->A0 = 0;
    rv32imacfdopenasip_disscpu->A1 = 0;
    rv32imacfdopenasip_disscpu->A2 = 0;
    rv32imacfdopenasip_disscpu->A3 = 0;
    rv32imacfdopenasip_disscpu->A4 = 0;
    rv32imacfdopenasip_disscpu->A5 = 0;
    rv32imacfdopenasip_disscpu->A6 = 0;
    rv32imacfdopenasip_disscpu->A7 = 0;
    rv32imacfdopenasip_disscpu->S2 = 0;
    rv32imacfdopenasip_disscpu->S3 = 0;
    rv32imacfdopenasip_disscpu->S4 = 0;
    rv32imacfdopenasip_disscpu->S5 = 0;
    rv32imacfdopenasip_disscpu->S6 = 0;
    rv32imacfdopenasip_disscpu->S7 = 0;
    rv32imacfdopenasip_disscpu->S8 = 0;
    rv32imacfdopenasip_disscpu->S9 = 0;
    rv32imacfdopenasip_disscpu->S10 = 0;
    rv32imacfdopenasip_disscpu->S11 = 0;
    rv32imacfdopenasip_disscpu->T3 = 0;
    rv32imacfdopenasip_disscpu->T4 = 0;
    rv32imacfdopenasip_disscpu->T5 = 0;
    rv32imacfdopenasip_disscpu->T6 = 0;
    rv32imacfdopenasip_disscpu->PRIV = 0;
    rv32imacfdopenasip_disscpu->DPC = 0;
    rv32imacfdopenasip_disscpu->FT0 = 0;
    rv32imacfdopenasip_disscpu->FT1 = 0;
    rv32imacfdopenasip_disscpu->FT2 = 0;
    rv32imacfdopenasip_disscpu->FT3 = 0;
    rv32imacfdopenasip_disscpu->FT4 = 0;
    rv32imacfdopenasip_disscpu->FT5 = 0;
    rv32imacfdopenasip_disscpu->FT6 = 0;
    rv32imacfdopenasip_disscpu->FT7 = 0;
    rv32imacfdopenasip_disscpu->FS0 = 0;
    rv32imacfdopenasip_disscpu->FS1 = 0;
    rv32imacfdopenasip_disscpu->FA0 = 0;
    rv32imacfdopenasip_disscpu->FA1 = 0;
    rv32imacfdopenasip_disscpu->FA2 = 0;
    rv32imacfdopenasip_disscpu->FA3 = 0;
    rv32imacfdopenasip_disscpu->FA4 = 0;
    rv32imacfdopenasip_disscpu->FA5 = 0;
    rv32imacfdopenasip_disscpu->FA6 = 0;
    rv32imacfdopenasip_disscpu->FA7 = 0;
    rv32imacfdopenasip_disscpu->FS2 = 0;
    rv32imacfdopenasip_disscpu->FS3 = 0;
    rv32imacfdopenasip_disscpu->FS4 = 0;
    rv32imacfdopenasip_disscpu->FS5 = 0;
    rv32imacfdopenasip_disscpu->FS6 = 0;
    rv32imacfdopenasip_disscpu->FS7 = 0;
    rv32imacfdopenasip_disscpu->FS8 = 0;
    rv32imacfdopenasip_disscpu->FS9 = 0;
    rv32imacfdopenasip_disscpu->FS10 = 0;
    rv32imacfdopenasip_disscpu->FS11 = 0;
    rv32imacfdopenasip_disscpu->FT8 = 0;
    rv32imacfdopenasip_disscpu->FT9 = 0;
    rv32imacfdopenasip_disscpu->FT10 = 0;
    rv32imacfdopenasip_disscpu->FT11 = 0;
    rv32imacfdopenasip_disscpu->FCSR = 0;
    rv32imacfdopenasip_disscpu->FFLAGS = 0;
    rv32imacfdopenasip_disscpu->FRM = 0;
    rv32imacfdopenasip_disscpu->MSTATUS = 0;
    rv32imacfdopenasip_disscpu->MIE = 0;
    rv32imacfdopenasip_disscpu->MIP = 0;
    rv32imacfdopenasip_disscpu->CYCLE = 0;
    rv32imacfdopenasip_disscpu->CYCLEH = 0;
    rv32imacfdopenasip_disscpu->MCYCLE = 0;
    rv32imacfdopenasip_disscpu->MCYCLEH = 0;
    rv32imacfdopenasip_disscpu->TIME = 0;
    rv32imacfdopenasip_disscpu->TIMEH = 0;
    rv32imacfdopenasip_disscpu->INSTRET = 0;
    rv32imacfdopenasip_disscpu->INSTRETH = 0;
    rv32imacfdopenasip_disscpu->MINSTRET = 0;
    rv32imacfdopenasip_disscpu->MINSTRETH = 0;
    rv32imacfdopenasip_disscpu->MVENDORID = 0;
    rv32imacfdopenasip_disscpu->MARCHID = 0;
    rv32imacfdopenasip_disscpu->MIMPID = 0;
    rv32imacfdopenasip_disscpu->MHARTID = 0;
    rv32imacfdopenasip_disscpu->MISA = 0;
    rv32imacfdopenasip_disscpu->MEDELEG = 0;
    rv32imacfdopenasip_disscpu->MIDELEG = 0;
    rv32imacfdopenasip_disscpu->MTVEC = 0;
    rv32imacfdopenasip_disscpu->MCOUNTEREN = 0;
    rv32imacfdopenasip_disscpu->MSCRATCH = 0;
    rv32imacfdopenasip_disscpu->MEPC = 0;
    rv32imacfdopenasip_disscpu->MCAUSE = 0;
    rv32imacfdopenasip_disscpu->MTVAL = 0;
    rv32imacfdopenasip_disscpu->ZERO = 0;
    rv32imacfdopenasip_disscpu->RA = 0;
    rv32imacfdopenasip_disscpu->SP = 0;
    rv32imacfdopenasip_disscpu->GP = 0;
    rv32imacfdopenasip_disscpu->TP = 0;
    rv32imacfdopenasip_disscpu->T0 = 0;
    rv32imacfdopenasip_disscpu->T1 = 0;
    rv32imacfdopenasip_disscpu->T2 = 0;
    rv32imacfdopenasip_disscpu->S0 = 0;
    rv32imacfdopenasip_disscpu->S1 = 0;
    rv32imacfdopenasip_disscpu->A0 = 0;
    rv32imacfdopenasip_disscpu->A1 = 0;
    rv32imacfdopenasip_disscpu->A2 = 0;
    rv32imacfdopenasip_disscpu->A3 = 0;
    rv32imacfdopenasip_disscpu->A4 = 0;
    rv32imacfdopenasip_disscpu->A5 = 0;
    rv32imacfdopenasip_disscpu->A6 = 0;
    rv32imacfdopenasip_disscpu->A7 = 0;
    rv32imacfdopenasip_disscpu->S2 = 0;
    rv32imacfdopenasip_disscpu->S3 = 0;
    rv32imacfdopenasip_disscpu->S4 = 0;
    rv32imacfdopenasip_disscpu->S5 = 0;
    rv32imacfdopenasip_disscpu->S6 = 0;
    rv32imacfdopenasip_disscpu->S7 = 0;
    rv32imacfdopenasip_disscpu->S8 = 0;
    rv32imacfdopenasip_disscpu->S9 = 0;
    rv32imacfdopenasip_disscpu->S10 = 0;
    rv32imacfdopenasip_disscpu->S11 = 0;
    rv32imacfdopenasip_disscpu->T3 = 0;
    rv32imacfdopenasip_disscpu->T4 = 0;
    rv32imacfdopenasip_disscpu->T5 = 0;
    rv32imacfdopenasip_disscpu->T6 = 0;
    rv32imacfdopenasip_disscpu->FT0 = 0;
    rv32imacfdopenasip_disscpu->FT1 = 0;
    rv32imacfdopenasip_disscpu->FT2 = 0;
    rv32imacfdopenasip_disscpu->FT3 = 0;
    rv32imacfdopenasip_disscpu->FT4 = 0;
    rv32imacfdopenasip_disscpu->FT5 = 0;
    rv32imacfdopenasip_disscpu->FT6 = 0;
    rv32imacfdopenasip_disscpu->FT7 = 0;
    rv32imacfdopenasip_disscpu->FS0 = 0;
    rv32imacfdopenasip_disscpu->FS1 = 0;
    rv32imacfdopenasip_disscpu->FA0 = 0;
    rv32imacfdopenasip_disscpu->FA1 = 0;
    rv32imacfdopenasip_disscpu->FA2 = 0;
    rv32imacfdopenasip_disscpu->FA3 = 0;
    rv32imacfdopenasip_disscpu->FA4 = 0;
    rv32imacfdopenasip_disscpu->FA5 = 0;
    rv32imacfdopenasip_disscpu->FA6 = 0;
    rv32imacfdopenasip_disscpu->FA7 = 0;
    rv32imacfdopenasip_disscpu->FS2 = 0;
    rv32imacfdopenasip_disscpu->FS3 = 0;
    rv32imacfdopenasip_disscpu->FS4 = 0;
    rv32imacfdopenasip_disscpu->FS5 = 0;
    rv32imacfdopenasip_disscpu->FS6 = 0;
    rv32imacfdopenasip_disscpu->FS7 = 0;
    rv32imacfdopenasip_disscpu->FS8 = 0;
    rv32imacfdopenasip_disscpu->FS9 = 0;
    rv32imacfdopenasip_disscpu->FS10 = 0;
    rv32imacfdopenasip_disscpu->FS11 = 0;
    rv32imacfdopenasip_disscpu->FT8 = 0;
    rv32imacfdopenasip_disscpu->FT9 = 0;
    rv32imacfdopenasip_disscpu->FT10 = 0;
    rv32imacfdopenasip_disscpu->FT11 = 0;

    rv32imacfdopenasip_disscpu->CSR[3] = &rv32imacfdopenasip_disscpu->FCSR;
    rv32imacfdopenasip_disscpu->CSR[1] = &rv32imacfdopenasip_disscpu->FFLAGS;
    rv32imacfdopenasip_disscpu->CSR[2] = &rv32imacfdopenasip_disscpu->FRM;
    rv32imacfdopenasip_disscpu->CSR[768] = &rv32imacfdopenasip_disscpu->MSTATUS;
    rv32imacfdopenasip_disscpu->CSR[772] = &rv32imacfdopenasip_disscpu->MIE;
    rv32imacfdopenasip_disscpu->CSR[836] = &rv32imacfdopenasip_disscpu->MIP;
    rv32imacfdopenasip_disscpu->CSR[3072] = &rv32imacfdopenasip_disscpu->CYCLE;
    rv32imacfdopenasip_disscpu->CSR[3200] = &rv32imacfdopenasip_disscpu->CYCLEH;
    rv32imacfdopenasip_disscpu->CSR[2816] = &rv32imacfdopenasip_disscpu->MCYCLE;
    rv32imacfdopenasip_disscpu->CSR[2944] = &rv32imacfdopenasip_disscpu->MCYCLEH;
    rv32imacfdopenasip_disscpu->CSR[3073] = &rv32imacfdopenasip_disscpu->TIME;
    rv32imacfdopenasip_disscpu->CSR[3201] = &rv32imacfdopenasip_disscpu->TIMEH;
    rv32imacfdopenasip_disscpu->CSR[3074] = &rv32imacfdopenasip_disscpu->INSTRET;
    rv32imacfdopenasip_disscpu->CSR[3202] = &rv32imacfdopenasip_disscpu->INSTRETH;
    rv32imacfdopenasip_disscpu->CSR[2818] = &rv32imacfdopenasip_disscpu->MINSTRET;
    rv32imacfdopenasip_disscpu->CSR[2946] = &rv32imacfdopenasip_disscpu->MINSTRETH;
    rv32imacfdopenasip_disscpu->CSR[3857] = &rv32imacfdopenasip_disscpu->MVENDORID;
    rv32imacfdopenasip_disscpu->CSR[3858] = &rv32imacfdopenasip_disscpu->MARCHID;
    rv32imacfdopenasip_disscpu->CSR[3859] = &rv32imacfdopenasip_disscpu->MIMPID;
    rv32imacfdopenasip_disscpu->CSR[3860] = &rv32imacfdopenasip_disscpu->MHARTID;
    rv32imacfdopenasip_disscpu->CSR[769] = &rv32imacfdopenasip_disscpu->MISA;
    rv32imacfdopenasip_disscpu->CSR[770] = &rv32imacfdopenasip_disscpu->MEDELEG;
    rv32imacfdopenasip_disscpu->CSR[771] = &rv32imacfdopenasip_disscpu->MIDELEG;
    rv32imacfdopenasip_disscpu->CSR[773] = &rv32imacfdopenasip_disscpu->MTVEC;
    rv32imacfdopenasip_disscpu->CSR[774] = &rv32imacfdopenasip_disscpu->MCOUNTEREN;
    rv32imacfdopenasip_disscpu->CSR[832] = &rv32imacfdopenasip_disscpu->MSCRATCH;
    rv32imacfdopenasip_disscpu->CSR[833] = &rv32imacfdopenasip_disscpu->MEPC;
    rv32imacfdopenasip_disscpu->CSR[834] = &rv32imacfdopenasip_disscpu->MCAUSE;
    rv32imacfdopenasip_disscpu->CSR[835] = &rv32imacfdopenasip_disscpu->MTVAL;
    rv32imacfdopenasip_disscpu->X[0] = &rv32imacfdopenasip_disscpu->ZERO;
    rv32imacfdopenasip_disscpu->X[1] = &rv32imacfdopenasip_disscpu->RA;
    rv32imacfdopenasip_disscpu->X[2] = &rv32imacfdopenasip_disscpu->SP;
    rv32imacfdopenasip_disscpu->X[3] = &rv32imacfdopenasip_disscpu->GP;
    rv32imacfdopenasip_disscpu->X[4] = &rv32imacfdopenasip_disscpu->TP;
    rv32imacfdopenasip_disscpu->X[5] = &rv32imacfdopenasip_disscpu->T0;
    rv32imacfdopenasip_disscpu->X[6] = &rv32imacfdopenasip_disscpu->T1;
    rv32imacfdopenasip_disscpu->X[7] = &rv32imacfdopenasip_disscpu->T2;
    rv32imacfdopenasip_disscpu->X[8] = &rv32imacfdopenasip_disscpu->S0;
    rv32imacfdopenasip_disscpu->X[9] = &rv32imacfdopenasip_disscpu->S1;
    rv32imacfdopenasip_disscpu->X[10] = &rv32imacfdopenasip_disscpu->A0;
    rv32imacfdopenasip_disscpu->X[11] = &rv32imacfdopenasip_disscpu->A1;
    rv32imacfdopenasip_disscpu->X[12] = &rv32imacfdopenasip_disscpu->A2;
    rv32imacfdopenasip_disscpu->X[13] = &rv32imacfdopenasip_disscpu->A3;
    rv32imacfdopenasip_disscpu->X[14] = &rv32imacfdopenasip_disscpu->A4;
    rv32imacfdopenasip_disscpu->X[15] = &rv32imacfdopenasip_disscpu->A5;
    rv32imacfdopenasip_disscpu->X[16] = &rv32imacfdopenasip_disscpu->A6;
    rv32imacfdopenasip_disscpu->X[17] = &rv32imacfdopenasip_disscpu->A7;
    rv32imacfdopenasip_disscpu->X[18] = &rv32imacfdopenasip_disscpu->S2;
    rv32imacfdopenasip_disscpu->X[19] = &rv32imacfdopenasip_disscpu->S3;
    rv32imacfdopenasip_disscpu->X[20] = &rv32imacfdopenasip_disscpu->S4;
    rv32imacfdopenasip_disscpu->X[21] = &rv32imacfdopenasip_disscpu->S5;
    rv32imacfdopenasip_disscpu->X[22] = &rv32imacfdopenasip_disscpu->S6;
    rv32imacfdopenasip_disscpu->X[23] = &rv32imacfdopenasip_disscpu->S7;
    rv32imacfdopenasip_disscpu->X[24] = &rv32imacfdopenasip_disscpu->S8;
    rv32imacfdopenasip_disscpu->X[25] = &rv32imacfdopenasip_disscpu->S9;
    rv32imacfdopenasip_disscpu->X[26] = &rv32imacfdopenasip_disscpu->S10;
    rv32imacfdopenasip_disscpu->X[27] = &rv32imacfdopenasip_disscpu->S11;
    rv32imacfdopenasip_disscpu->X[28] = &rv32imacfdopenasip_disscpu->T3;
    rv32imacfdopenasip_disscpu->X[29] = &rv32imacfdopenasip_disscpu->T4;
    rv32imacfdopenasip_disscpu->X[30] = &rv32imacfdopenasip_disscpu->T5;
    rv32imacfdopenasip_disscpu->X[31] = &rv32imacfdopenasip_disscpu->T6;
    rv32imacfdopenasip_disscpu->F[0] = &rv32imacfdopenasip_disscpu->FT0;
    rv32imacfdopenasip_disscpu->F[1] = &rv32imacfdopenasip_disscpu->FT1;
    rv32imacfdopenasip_disscpu->F[2] = &rv32imacfdopenasip_disscpu->FT2;
    rv32imacfdopenasip_disscpu->F[3] = &rv32imacfdopenasip_disscpu->FT3;
    rv32imacfdopenasip_disscpu->F[4] = &rv32imacfdopenasip_disscpu->FT4;
    rv32imacfdopenasip_disscpu->F[5] = &rv32imacfdopenasip_disscpu->FT5;
    rv32imacfdopenasip_disscpu->F[6] = &rv32imacfdopenasip_disscpu->FT6;
    rv32imacfdopenasip_disscpu->F[7] = &rv32imacfdopenasip_disscpu->FT7;
    rv32imacfdopenasip_disscpu->F[8] = &rv32imacfdopenasip_disscpu->FS0;
    rv32imacfdopenasip_disscpu->F[9] = &rv32imacfdopenasip_disscpu->FS1;
    rv32imacfdopenasip_disscpu->F[10] = &rv32imacfdopenasip_disscpu->FA0;
    rv32imacfdopenasip_disscpu->F[11] = &rv32imacfdopenasip_disscpu->FA1;
    rv32imacfdopenasip_disscpu->F[12] = &rv32imacfdopenasip_disscpu->FA2;
    rv32imacfdopenasip_disscpu->F[13] = &rv32imacfdopenasip_disscpu->FA3;
    rv32imacfdopenasip_disscpu->F[14] = &rv32imacfdopenasip_disscpu->FA4;
    rv32imacfdopenasip_disscpu->F[15] = &rv32imacfdopenasip_disscpu->FA5;
    rv32imacfdopenasip_disscpu->F[16] = &rv32imacfdopenasip_disscpu->FA6;
    rv32imacfdopenasip_disscpu->F[17] = &rv32imacfdopenasip_disscpu->FA7;
    rv32imacfdopenasip_disscpu->F[18] = &rv32imacfdopenasip_disscpu->FS2;
    rv32imacfdopenasip_disscpu->F[19] = &rv32imacfdopenasip_disscpu->FS3;
    rv32imacfdopenasip_disscpu->F[20] = &rv32imacfdopenasip_disscpu->FS4;
    rv32imacfdopenasip_disscpu->F[21] = &rv32imacfdopenasip_disscpu->FS5;
    rv32imacfdopenasip_disscpu->F[22] = &rv32imacfdopenasip_disscpu->FS6;
    rv32imacfdopenasip_disscpu->F[23] = &rv32imacfdopenasip_disscpu->FS7;
    rv32imacfdopenasip_disscpu->F[24] = &rv32imacfdopenasip_disscpu->FS8;
    rv32imacfdopenasip_disscpu->F[25] = &rv32imacfdopenasip_disscpu->FS9;
    rv32imacfdopenasip_disscpu->F[26] = &rv32imacfdopenasip_disscpu->FS10;
    rv32imacfdopenasip_disscpu->F[27] = &rv32imacfdopenasip_disscpu->FS11;
    rv32imacfdopenasip_disscpu->F[28] = &rv32imacfdopenasip_disscpu->FT8;
    rv32imacfdopenasip_disscpu->F[29] = &rv32imacfdopenasip_disscpu->FT9;
    rv32imacfdopenasip_disscpu->F[30] = &rv32imacfdopenasip_disscpu->FT10;
    rv32imacfdopenasip_disscpu->F[31] = &rv32imacfdopenasip_disscpu->FT11;

    *rv32imacfdopenasip_disscpu->CSR[0] = 11ULL;
    *rv32imacfdopenasip_disscpu->CSR[256] = 11ULL;
    *rv32imacfdopenasip_disscpu->CSR[768] = 11ULL;
    *rv32imacfdopenasip_disscpu->CSR[769] = 1075056941ULL;
    *rv32imacfdopenasip_disscpu->CSR[3088] = 3ULL;
    *rv32imacfdopenasip_disscpu->CSR[772] = 4294966203ULL;
    *rv32imacfdopenasip_disscpu->CSR[260] = 4294964019ULL;
    *rv32imacfdopenasip_disscpu->CSR[4] = 4294963473ULL;
    rv32imacfdopenasip_disscpu->PRIV = 3ULL;
    rv32imacfdopenasip_disscpu->DPC = 0ULL;
}

void RV32IMACFDOpenASIP_dissArch::deleteCPU(ETISS_CPU *cpu)
{
    delete (RV32IMACFDOpenASIP_diss *)cpu;
}

/**
    @return 8 (jump instruction + instruction of delay slot)
*/
unsigned RV32IMACFDOpenASIP_dissArch::getMaximumInstructionSizeInBytes()
{
    return 8;
}

/**
    @return 2
*/
unsigned RV32IMACFDOpenASIP_dissArch::getInstructionSizeInBytes()
{
    return 2;
}

/**
    @brief required headers (RV32IMACFDOpenASIP_diss.h)
*/
const std::set<std::string> &RV32IMACFDOpenASIP_dissArch::getHeaders() const
{
    return headers_;
}

void RV32IMACFDOpenASIP_dissArch::initCodeBlock(etiss::CodeBlock &cb) const
{
    cb.fileglobalCode().insert("#include \"Arch/RV32IMACFDOpenASIP_diss/RV32IMACFDOpenASIP_diss.h\"\n");
    cb.fileglobalCode().insert("#include \"Arch/RV32IMACFDOpenASIP_diss/RV32IMACFDOpenASIP_dissFuncs.h\"\n");
    cb.functionglobalCode().insert("cpu->exception = 0;\n");
    cb.functionglobalCode().insert("cpu->return_pending = 0;\n");
    cb.functionglobalCode().insert("etiss_uint32 mem_ret_code = 0;\n");
}

etiss::plugin::gdb::GDBCore &RV32IMACFDOpenASIP_dissArch::getGDBCore()
{
    return gdbcore_;
}

// clang-format off
const char * const reg_name[] =
{
    "X0",
    "X1",
    "X2",
    "X3",
    "X4",
    "X5",
    "X6",
    "X7",
    "X8",
    "X9",
    "X10",
    "X11",
    "X12",
    "X13",
    "X14",
    "X15",
    "X16",
    "X17",
    "X18",
    "X19",
    "X20",
    "X21",
    "X22",
    "X23",
    "X24",
    "X25",
    "X26",
    "X27",
    "X28",
    "X29",
    "X30",
    "X31",
    "F0",
    "F1",
    "F2",
    "F3",
    "F4",
    "F5",
    "F6",
    "F7",
    "F8",
    "F9",
    "F10",
    "F11",
    "F12",
    "F13",
    "F14",
    "F15",
    "F16",
    "F17",
    "F18",
    "F19",
    "F20",
    "F21",
    "F22",
    "F23",
    "F24",
    "F25",
    "F26",
    "F27",
    "F28",
    "F29",
    "F30",
    "F31",
};
// clang-format on

etiss::instr::InstructionGroup ISA16_RV32IMACFDOpenASIP_diss("ISA16_RV32IMACFDOpenASIP_diss", 16);
etiss::instr::InstructionClass ISA16_RV32IMACFDOpenASIP_dissClass(1, "ISA16_RV32IMACFDOpenASIP_diss", 16, ISA16_RV32IMACFDOpenASIP_diss);
etiss::instr::InstructionGroup ISA32_RV32IMACFDOpenASIP_diss("ISA32_RV32IMACFDOpenASIP_diss", 32);
etiss::instr::InstructionClass ISA32_RV32IMACFDOpenASIP_dissClass(1, "ISA32_RV32IMACFDOpenASIP_diss", 32, ISA32_RV32IMACFDOpenASIP_diss);

etiss::instr::InstructionCollection RV32IMACFDOpenASIP_dissISA("RV32IMACFDOpenASIP_dissISA", ISA16_RV32IMACFDOpenASIP_dissClass, ISA32_RV32IMACFDOpenASIP_dissClass);
