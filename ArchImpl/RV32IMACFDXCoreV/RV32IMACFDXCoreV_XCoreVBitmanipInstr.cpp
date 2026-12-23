// clang-format off
/**
 * Generated on Wed, 16 Dec 2026 20:51:03 +0100.
 *
 * This file contains the instruction behavior models of the XCoreVBitmanip
 * instruction set for the RV32IMACFDXCoreV core architecture.
 */

#include "RV32IMACFDXCoreVArch.h"
#include "RV32IMACFDXCoreVFuncs.h"

using namespace etiss;
using namespace etiss::instr;

// CV_EXTRACT ------------------------------------------------------------------
static InstructionDefinition cv_extract_rd_rs1_Iuimm5_Luimm5 (
	ISA32_RV32IMACFDXCoreV,
	"cv_extract",
	(uint64_t) 0x00005b,
	(uint64_t) 0xc000707f,
	[] (BitArray & ba,etiss::CodeSet & cs,InstructionContext & ic)
	{

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------
// NOLINTBEGIN(clang-diagnostic-unused-but-set-variable)
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;
etiss_uint8 Iuimm5 = 0;
static BitArrayRange R_Iuimm5_0(24, 20);
Iuimm5 += R_Iuimm5_0.read(ba) << 0;
etiss_uint8 Luimm5 = 0;
static BitArrayRange R_Luimm5_0(29, 25);
Luimm5 += R_Luimm5_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_EXTRACT\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5623);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 33696);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 33654);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 33657, 33655, 33656);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 33695);\n";
cp.code() += "{ // block\n";
etiss_uint8 seal5_shift = (etiss_uint8)((31ULL - Luimm5));
cp.code() += "etiss_coverage_count(6, 33665, 33664, 33661, 33659, 33660, 33662);\n";
cp.code() += "etiss_uint32 shifted = (etiss_uint32)(((etiss_int32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) >> " + std::to_string(Iuimm5) + "ULL));\n";
cp.code() += "etiss_coverage_count(8, 33677, 33676, 33673, 33671, 33669, 33668, 33672, 33674);\n";
cp.code() += "etiss_uint32 seal5_aligned = shifted << " + std::to_string(seal5_shift) + "ULL;\n";
cp.code() += "etiss_coverage_count(4, 33682, 33681, 33679, 33680);\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)(((etiss_int32)(seal5_aligned) >> " + std::to_string(seal5_shift) + "ULL));\n";
cp.code() += "etiss_coverage_count(9, 33694, 33685, 33684, 33693, 33690, 33688, 33686, 33689, 33691);\n";
cp.code() += "} // block\n";
} // block
} // conditional
cp.code() += "} // block\n";
} // block
cp.code() += "instr_exit_" + std::to_string(ic.current_address_) + ":\n";
cp.code() += "cpu->instructionPointer = cpu->nextPc;\n";
// -----------------------------------------------------------------------------
		cp.getAffectedRegisters().add("instructionPointer", 32);
	}

		return true;
	},
	0,
	[] (BitArray & ba, Instruction & instr)
	{
// -----------------------------------------------------------------------------
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;
etiss_uint8 Iuimm5 = 0;
static BitArrayRange R_Iuimm5_0(24, 20);
Iuimm5 += R_Iuimm5_0.read(ba) << 0;
etiss_uint8 Luimm5 = 0;
static BitArrayRange R_Luimm5_0(29, 25);
Luimm5 += R_Luimm5_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_extract" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | Iuimm5=" + std::to_string(Iuimm5) + " | Luimm5=" + std::to_string(Luimm5) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_EXTRACTU -----------------------------------------------------------------
static InstructionDefinition cv_extractu_rd_rs1_Iuimm5_Luimm5 (
	ISA32_RV32IMACFDXCoreV,
	"cv_extractu",
	(uint64_t) 0x4000005b,
	(uint64_t) 0xc000707f,
	[] (BitArray & ba,etiss::CodeSet & cs,InstructionContext & ic)
	{

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------
// NOLINTBEGIN(clang-diagnostic-unused-but-set-variable)
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;
etiss_uint8 Iuimm5 = 0;
static BitArrayRange R_Iuimm5_0(24, 20);
Iuimm5 += R_Iuimm5_0.read(ba) << 0;
etiss_uint8 Luimm5 = 0;
static BitArrayRange R_Luimm5_0(29, 25);
Luimm5 += R_Luimm5_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_EXTRACTU\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5635);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 33722);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 33697);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 33700, 33698, 33699);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 33721);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)(((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL] >> " + std::to_string(Iuimm5) + "ULL) & " + std::to_string(((2ULL << Luimm5) - 1ULL)) + "ULL));\n";
cp.code() += "etiss_coverage_count(18, 33720, 33703, 33702, 33719, 33717, 33708, 33706, 33705, 33707, 33709, 33715, 33712, 33710, 33711, 33713, 33714, 33716, 33718);\n";
cp.code() += "} // block\n";
} // block
} // conditional
cp.code() += "} // block\n";
} // block
cp.code() += "instr_exit_" + std::to_string(ic.current_address_) + ":\n";
cp.code() += "cpu->instructionPointer = cpu->nextPc;\n";
// -----------------------------------------------------------------------------
		cp.getAffectedRegisters().add("instructionPointer", 32);
	}

		return true;
	},
	0,
	[] (BitArray & ba, Instruction & instr)
	{
// -----------------------------------------------------------------------------
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;
etiss_uint8 Iuimm5 = 0;
static BitArrayRange R_Iuimm5_0(24, 20);
Iuimm5 += R_Iuimm5_0.read(ba) << 0;
etiss_uint8 Luimm5 = 0;
static BitArrayRange R_Luimm5_0(29, 25);
Luimm5 += R_Luimm5_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_extractu" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | Iuimm5=" + std::to_string(Iuimm5) + " | Luimm5=" + std::to_string(Luimm5) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_INSERT -------------------------------------------------------------------
static InstructionDefinition cv_insert_rd_rs1_Iuimm5_Luimm5 (
	ISA32_RV32IMACFDXCoreV,
	"cv_insert",
	(uint64_t) 0x8000005b,
	(uint64_t) 0xc000707f,
	[] (BitArray & ba,etiss::CodeSet & cs,InstructionContext & ic)
	{

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------
// NOLINTBEGIN(clang-diagnostic-unused-but-set-variable)
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;
etiss_uint8 Iuimm5 = 0;
static BitArrayRange R_Iuimm5_0(24, 20);
Iuimm5 += R_Iuimm5_0.read(ba) << 0;
etiss_uint8 Luimm5 = 0;
static BitArrayRange R_Luimm5_0(29, 25);
Luimm5 += R_Luimm5_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_INSERT\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5647);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 33800);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 33723);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 33726, 33724, 33725);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 33799);\n";
cp.code() += "{ // block\n";
etiss_uint32 mask = 0LL;
cp.code() += "etiss_coverage_count(2, 33729, 33728);\n";
etiss_uint8 i = 0LL;
cp.code() += "etiss_coverage_count(2, 33732, 33731);\n";
etiss_uint8 width = Luimm5 + 1ULL;
cp.code() += "etiss_coverage_count(4, 33737, 33736, 33734, 33735);\n";
cp.code() += "etiss_coverage_count(1, 33738);\n";
if (width > (32ULL - Iuimm5)) { // conditional
cp.code() += "etiss_coverage_count(6, 33744, 33739, 33742, 33740, 33741, 33743);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 33753);\n";
cp.code() += "{ // block\n";
width = ((etiss_uint8)((32ULL - Iuimm5))) & 0x3fULL;
cp.code() += "etiss_coverage_count(7, 33752, 33745, 33751, 33748, 33746, 33747, 33749);\n";
cp.code() += "} // block\n";
} // block
} // conditional
while (i < width) { // loop
cp.code() += "etiss_coverage_count(3, 33776, 33774, 33775);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 33773);\n";
cp.code() += "{ // block\n";
mask = mask | (1ULL << (Iuimm5 + i));
cp.code() += "etiss_coverage_count(11, 33764, 33754, 33763, 33755, 33761, 33756, 33759, 33757, 33758, 33760, 33762);\n";
i = ((etiss_uint8)((i + 1ULL))) & 0x3fULL;
cp.code() += "etiss_coverage_count(7, 33772, 33765, 33771, 33768, 33766, 33767, 33769);\n";
cp.code() += "} // block\n";
} // block
} // loop
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] & " + std::to_string(~(mask)) + "ULL) | ((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL] << " + std::to_string(Iuimm5) + "ULL) & " + std::to_string(mask) + "ULL);\n";
cp.code() += "etiss_coverage_count(18, 33798, 33780, 33779, 33797, 33786, 33783, 33782, 33785, 33784, 33787, 33795, 33792, 33790, 33789, 33791, 33793, 33794, 33796);\n";
cp.code() += "} // block\n";
} // block
} // conditional
cp.code() += "} // block\n";
} // block
cp.code() += "instr_exit_" + std::to_string(ic.current_address_) + ":\n";
cp.code() += "cpu->instructionPointer = cpu->nextPc;\n";
// -----------------------------------------------------------------------------
		cp.getAffectedRegisters().add("instructionPointer", 32);
	}

		return true;
	},
	0,
	[] (BitArray & ba, Instruction & instr)
	{
// -----------------------------------------------------------------------------
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;
etiss_uint8 Iuimm5 = 0;
static BitArrayRange R_Iuimm5_0(24, 20);
Iuimm5 += R_Iuimm5_0.read(ba) << 0;
etiss_uint8 Luimm5 = 0;
static BitArrayRange R_Luimm5_0(29, 25);
Luimm5 += R_Luimm5_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_insert" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | Iuimm5=" + std::to_string(Iuimm5) + " | Luimm5=" + std::to_string(Luimm5) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_BCLR ---------------------------------------------------------------------
static InstructionDefinition cv_bclr_rd_rs1_Iuimm5_Luimm5 (
	ISA32_RV32IMACFDXCoreV,
	"cv_bclr",
	(uint64_t) 0x00105b,
	(uint64_t) 0xc000707f,
	[] (BitArray & ba,etiss::CodeSet & cs,InstructionContext & ic)
	{

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------
// NOLINTBEGIN(clang-diagnostic-unused-but-set-variable)
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;
etiss_uint8 Iuimm5 = 0;
static BitArrayRange R_Iuimm5_0(24, 20);
Iuimm5 += R_Iuimm5_0.read(ba) << 0;
etiss_uint8 Luimm5 = 0;
static BitArrayRange R_Luimm5_0(29, 25);
Luimm5 += R_Luimm5_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_BCLR\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5659);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 33867);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 33801);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 33804, 33802, 33803);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 33866);\n";
cp.code() += "{ // block\n";
etiss_uint32 mask = 0LL;
cp.code() += "etiss_coverage_count(2, 33807, 33806);\n";
etiss_uint8 i = 0LL;
cp.code() += "etiss_coverage_count(2, 33810, 33809);\n";
etiss_uint8 width = Luimm5 + 1ULL;
cp.code() += "etiss_coverage_count(4, 33815, 33814, 33812, 33813);\n";
cp.code() += "etiss_coverage_count(1, 33816);\n";
if (width > (32ULL - Iuimm5)) { // conditional
cp.code() += "etiss_coverage_count(6, 33822, 33817, 33820, 33818, 33819, 33821);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 33831);\n";
cp.code() += "{ // block\n";
width = ((etiss_uint8)((32ULL - Iuimm5))) & 0x3fULL;
cp.code() += "etiss_coverage_count(7, 33830, 33823, 33829, 33826, 33824, 33825, 33827);\n";
cp.code() += "} // block\n";
} // block
} // conditional
while (i < width) { // loop
cp.code() += "etiss_coverage_count(3, 33854, 33852, 33853);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 33851);\n";
cp.code() += "{ // block\n";
mask = mask | (1ULL << (Iuimm5 + i));
cp.code() += "etiss_coverage_count(11, 33842, 33832, 33841, 33833, 33839, 33834, 33837, 33835, 33836, 33838, 33840);\n";
i = ((etiss_uint8)((i + 1ULL))) & 0x3fULL;
cp.code() += "etiss_coverage_count(7, 33850, 33843, 33849, 33846, 33844, 33845, 33847);\n";
cp.code() += "} // block\n";
} // block
} // loop
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = *((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL] & " + std::to_string(~(mask)) + "ULL;\n";
cp.code() += "etiss_coverage_count(8, 33865, 33858, 33857, 33864, 33861, 33860, 33863, 33862);\n";
cp.code() += "} // block\n";
} // block
} // conditional
cp.code() += "} // block\n";
} // block
cp.code() += "instr_exit_" + std::to_string(ic.current_address_) + ":\n";
cp.code() += "cpu->instructionPointer = cpu->nextPc;\n";
// -----------------------------------------------------------------------------
		cp.getAffectedRegisters().add("instructionPointer", 32);
	}

		return true;
	},
	0,
	[] (BitArray & ba, Instruction & instr)
	{
// -----------------------------------------------------------------------------
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;
etiss_uint8 Iuimm5 = 0;
static BitArrayRange R_Iuimm5_0(24, 20);
Iuimm5 += R_Iuimm5_0.read(ba) << 0;
etiss_uint8 Luimm5 = 0;
static BitArrayRange R_Luimm5_0(29, 25);
Luimm5 += R_Luimm5_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_bclr" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | Iuimm5=" + std::to_string(Iuimm5) + " | Luimm5=" + std::to_string(Luimm5) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_BSET ---------------------------------------------------------------------
static InstructionDefinition cv_bset_rd_rs1_Iuimm5_Luimm5 (
	ISA32_RV32IMACFDXCoreV,
	"cv_bset",
	(uint64_t) 0x4000105b,
	(uint64_t) 0xc000707f,
	[] (BitArray & ba,etiss::CodeSet & cs,InstructionContext & ic)
	{

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------
// NOLINTBEGIN(clang-diagnostic-unused-but-set-variable)
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;
etiss_uint8 Iuimm5 = 0;
static BitArrayRange R_Iuimm5_0(24, 20);
Iuimm5 += R_Iuimm5_0.read(ba) << 0;
etiss_uint8 Luimm5 = 0;
static BitArrayRange R_Luimm5_0(29, 25);
Luimm5 += R_Luimm5_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_BSET\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5671);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 33933);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 33868);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 33871, 33869, 33870);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 33932);\n";
cp.code() += "{ // block\n";
etiss_uint32 mask = 0LL;
cp.code() += "etiss_coverage_count(2, 33874, 33873);\n";
etiss_uint8 i = 0LL;
cp.code() += "etiss_coverage_count(2, 33877, 33876);\n";
etiss_uint8 width = Luimm5 + 1ULL;
cp.code() += "etiss_coverage_count(4, 33882, 33881, 33879, 33880);\n";
cp.code() += "etiss_coverage_count(1, 33883);\n";
if (width > (32ULL - Iuimm5)) { // conditional
cp.code() += "etiss_coverage_count(6, 33889, 33884, 33887, 33885, 33886, 33888);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 33898);\n";
cp.code() += "{ // block\n";
width = ((etiss_uint8)((32ULL - Iuimm5))) & 0x3fULL;
cp.code() += "etiss_coverage_count(7, 33897, 33890, 33896, 33893, 33891, 33892, 33894);\n";
cp.code() += "} // block\n";
} // block
} // conditional
while (i < width) { // loop
cp.code() += "etiss_coverage_count(3, 33921, 33919, 33920);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 33918);\n";
cp.code() += "{ // block\n";
mask = mask | (1ULL << (Iuimm5 + i));
cp.code() += "etiss_coverage_count(11, 33909, 33899, 33908, 33900, 33906, 33901, 33904, 33902, 33903, 33905, 33907);\n";
i = ((etiss_uint8)((i + 1ULL))) & 0x3fULL;
cp.code() += "etiss_coverage_count(7, 33917, 33910, 33916, 33913, 33911, 33912, 33914);\n";
cp.code() += "} // block\n";
} // block
} // loop
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = *((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL] | " + std::to_string(mask) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 33931, 33925, 33924, 33930, 33928, 33927, 33929);\n";
cp.code() += "} // block\n";
} // block
} // conditional
cp.code() += "} // block\n";
} // block
cp.code() += "instr_exit_" + std::to_string(ic.current_address_) + ":\n";
cp.code() += "cpu->instructionPointer = cpu->nextPc;\n";
// -----------------------------------------------------------------------------
		cp.getAffectedRegisters().add("instructionPointer", 32);
	}

		return true;
	},
	0,
	[] (BitArray & ba, Instruction & instr)
	{
// -----------------------------------------------------------------------------
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;
etiss_uint8 Iuimm5 = 0;
static BitArrayRange R_Iuimm5_0(24, 20);
Iuimm5 += R_Iuimm5_0.read(ba) << 0;
etiss_uint8 Luimm5 = 0;
static BitArrayRange R_Luimm5_0(29, 25);
Luimm5 += R_Luimm5_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_bset" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | Iuimm5=" + std::to_string(Iuimm5) + " | Luimm5=" + std::to_string(Luimm5) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_BITREV -------------------------------------------------------------------
static InstructionDefinition cv_bitrev_rd_rs1_Iuimm5_Luimm2 (
	ISA32_RV32IMACFDXCoreV,
	"cv_bitrev",
	(uint64_t) 0xc000105b,
	(uint64_t) 0xf800707f,
	[] (BitArray & ba,etiss::CodeSet & cs,InstructionContext & ic)
	{

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------
// NOLINTBEGIN(clang-diagnostic-unused-but-set-variable)
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;
etiss_uint8 Iuimm5 = 0;
static BitArrayRange R_Iuimm5_0(24, 20);
Iuimm5 += R_Iuimm5_0.read(ba) << 0;
etiss_uint8 Luimm2 = 0;
static BitArrayRange R_Luimm2_0(26, 25);
Luimm2 += R_Luimm2_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_BITREV\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5684);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 34048);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 33934);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 33937, 33935, 33936);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 34047);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_uint32 source = *((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL] << " + std::to_string(Iuimm5) + "ULL;\n";
cp.code() += "etiss_coverage_count(5, 33944, 33943, 33941, 33940, 33942);\n";
cp.code() += "etiss_uint32 result = 0LL;\n";
cp.code() += "etiss_coverage_count(2, 33947, 33946);\n";
etiss_uint8 groupWidth = 1ULL;
cp.code() += "etiss_coverage_count(2, 33950, 33949);\n";
cp.code() += "etiss_uint8 sourceBase = 0LL;\n";
cp.code() += "etiss_coverage_count(2, 33953, 33952);\n";
cp.code() += "etiss_uint8 destinationBase = 0LL;\n";
cp.code() += "etiss_coverage_count(2, 33956, 33955);\n";
cp.code() += "etiss_uint8 i = 0LL;\n";
cp.code() += "etiss_coverage_count(2, 33959, 33958);\n";
cp.code() += "etiss_coverage_count(1, 33960);\n";
if (Luimm2 == 1ULL) { // conditional
cp.code() += "etiss_coverage_count(3, 33963, 33961, 33962);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 33970);\n";
cp.code() += "{ // block\n";
groupWidth = (2ULL) & 0x7ULL;
cp.code() += "etiss_coverage_count(3, 33969, 33967, 33968);\n";
cp.code() += "} // block\n";
} // block
} // conditional
 else if (Luimm2 == 2ULL) { // conditional
cp.code() += "etiss_coverage_count(3, 33966, 33964, 33965);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 33977);\n";
cp.code() += "{ // block\n";
groupWidth = (3ULL) & 0x7ULL;
cp.code() += "etiss_coverage_count(3, 33973, 33971, 33972);\n";
cp.code() += "sourceBase = (2ULL) & 0x3fULL;\n";
cp.code() += "etiss_coverage_count(3, 33976, 33974, 33975);\n";
cp.code() += "} // block\n";
} // block
} // conditional
cp.code() += "while (sourceBase < 32ULL) { // loop\n";
cp.code() += "etiss_coverage_count(3, 34040, 34038, 34039);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34037);\n";
cp.code() += "{ // block\n";
cp.code() += "destinationBase = ((etiss_uint8)((32ULL - sourceBase - " + std::to_string(groupWidth) + "ULL))) & 0x3fULL;\n";
cp.code() += "etiss_coverage_count(9, 33987, 33978, 33986, 33983, 33981, 33979, 33980, 33982, 33984);\n";
cp.code() += "i = (0LL) & 0x3fULL;\n";
cp.code() += "etiss_coverage_count(3, 33990, 33988, 33989);\n";
cp.code() += "while (i < " + std::to_string(groupWidth) + "ULL) { // loop\n";
cp.code() += "etiss_coverage_count(3, 34027, 34025, 34026);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34024);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 33991);\n";
cp.code() += "if (((source >> (sourceBase + i)) & 1ULL) != 0LL) { // conditional\n";
cp.code() += "etiss_coverage_count(12, 34003, 34000, 33997, 33992, 33995, 33993, 33994, 33996, 33998, 33999, 34001, 34002);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34015);\n";
cp.code() += "{ // block\n";
cp.code() += "result = result | (1ULL << (destinationBase + i));\n";
cp.code() += "etiss_coverage_count(11, 34014, 34004, 34013, 34005, 34011, 34006, 34009, 34007, 34008, 34010, 34012);\n";
cp.code() += "} // block\n";
cp.code() += "} // block\n";
cp.code() += "} // conditional\n";
cp.code() += "i = ((etiss_uint8)((i + 1ULL))) & 0x3fULL;\n";
cp.code() += "etiss_coverage_count(7, 34023, 34016, 34022, 34019, 34017, 34018, 34020);\n";
cp.code() += "} // block\n";
cp.code() += "} // block\n";
cp.code() += "} // loop\n";
cp.code() += "sourceBase = ((etiss_uint8)((sourceBase + " + std::to_string(groupWidth) + "ULL))) & 0x3fULL;\n";
cp.code() += "etiss_coverage_count(7, 34036, 34029, 34035, 34032, 34030, 34031, 34033);\n";
cp.code() += "} // block\n";
cp.code() += "} // block\n";
cp.code() += "} // loop\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = result;\n";
cp.code() += "etiss_coverage_count(4, 34046, 34044, 34043, 34045);\n";
cp.code() += "} // block\n";
} // block
} // conditional
cp.code() += "} // block\n";
} // block
cp.code() += "instr_exit_" + std::to_string(ic.current_address_) + ":\n";
cp.code() += "cpu->instructionPointer = cpu->nextPc;\n";
// -----------------------------------------------------------------------------
		cp.getAffectedRegisters().add("instructionPointer", 32);
	}

		return true;
	},
	0,
	[] (BitArray & ba, Instruction & instr)
	{
// -----------------------------------------------------------------------------
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;
etiss_uint8 Iuimm5 = 0;
static BitArrayRange R_Iuimm5_0(24, 20);
Iuimm5 += R_Iuimm5_0.read(ba) << 0;
etiss_uint8 Luimm2 = 0;
static BitArrayRange R_Luimm2_0(26, 25);
Luimm2 += R_Luimm2_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_bitrev" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | Iuimm5=" + std::to_string(Iuimm5) + " | Luimm2=" + std::to_string(Luimm2) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_EXTRACTR -----------------------------------------------------------------
static InstructionDefinition cv_extractr_rd_rs1_rs2 (
	ISA32_RV32IMACFDXCoreV,
	"cv_extractr",
	(uint64_t) 0x3000302b,
	(uint64_t) 0xfe00707f,
	[] (BitArray & ba,etiss::CodeSet & cs,InstructionContext & ic)
	{

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------
// NOLINTBEGIN(clang-diagnostic-unused-but-set-variable)
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;
etiss_uint8 rs2 = 0;
static BitArrayRange R_rs2_0(24, 20);
rs2 += R_rs2_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_EXTRACTR\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5694);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 34102);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34049);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 34052, 34050, 34051);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 34101);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_uint8 offset = ((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0x1fULL);\n";
cp.code() += "etiss_coverage_count(6, 34060, 34059, 34056, 34055, 34057, 34058);\n";
cp.code() += "etiss_uint8 shift = (etiss_uint8)((31ULL - (((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) >> (5ULL)) & 0x1fULL)));\n";
cp.code() += "etiss_coverage_count(10, 34073, 34072, 34069, 34062, 34068, 34065, 34064, 34066, 34067, 34070);\n";
cp.code() += "etiss_uint32 shifted = (etiss_uint32)(((etiss_int32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) >> offset));\n";
cp.code() += "etiss_coverage_count(8, 34085, 34084, 34081, 34079, 34077, 34076, 34080, 34082);\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)(((etiss_int32)((shifted << shift)) >> shift));\n";
cp.code() += "etiss_coverage_count(12, 34100, 34088, 34087, 34099, 34096, 34094, 34091, 34089, 34090, 34092, 34095, 34097);\n";
cp.code() += "} // block\n";
} // block
} // conditional
cp.code() += "} // block\n";
} // block
cp.code() += "instr_exit_" + std::to_string(ic.current_address_) + ":\n";
cp.code() += "cpu->instructionPointer = cpu->nextPc;\n";
// -----------------------------------------------------------------------------
		cp.getAffectedRegisters().add("instructionPointer", 32);
	}

		return true;
	},
	0,
	[] (BitArray & ba, Instruction & instr)
	{
// -----------------------------------------------------------------------------
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;
etiss_uint8 rs2 = 0;
static BitArrayRange R_rs2_0(24, 20);
rs2 += R_rs2_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_extractr" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_EXTRACTUR ----------------------------------------------------------------
static InstructionDefinition cv_extractur_rd_rs1_rs2 (
	ISA32_RV32IMACFDXCoreV,
	"cv_extractur",
	(uint64_t) 0x3200302b,
	(uint64_t) 0xfe00707f,
	[] (BitArray & ba,etiss::CodeSet & cs,InstructionContext & ic)
	{

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------
// NOLINTBEGIN(clang-diagnostic-unused-but-set-variable)
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;
etiss_uint8 rs2 = 0;
static BitArrayRange R_rs2_0(24, 20);
rs2 += R_rs2_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_EXTRACTUR\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5704);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 34144);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34103);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 34106, 34104, 34105);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 34143);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)(((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL] >> ((((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0xffffffffULL)) & 0x1fULL)) & ((2ULL << (((((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0xffffffffULL)) >> (5ULL)) & 0x1fULL)) - 1ULL)));\n";
cp.code() += "etiss_coverage_count(32, 34142, 34109, 34108, 34141, 34139, 34122, 34112, 34111, 34121, 34118, 34115, 34114, 34116, 34117, 34119, 34120, 34123, 34137, 34134, 34124, 34133, 34130, 34127, 34126, 34128, 34129, 34131, 34132, 34135, 34136, 34138, 34140);\n";
cp.code() += "} // block\n";
} // block
} // conditional
cp.code() += "} // block\n";
} // block
cp.code() += "instr_exit_" + std::to_string(ic.current_address_) + ":\n";
cp.code() += "cpu->instructionPointer = cpu->nextPc;\n";
// -----------------------------------------------------------------------------
		cp.getAffectedRegisters().add("instructionPointer", 32);
	}

		return true;
	},
	0,
	[] (BitArray & ba, Instruction & instr)
	{
// -----------------------------------------------------------------------------
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;
etiss_uint8 rs2 = 0;
static BitArrayRange R_rs2_0(24, 20);
rs2 += R_rs2_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_extractur" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_INSERTR ------------------------------------------------------------------
static InstructionDefinition cv_insertr_rd_rs1_rs2 (
	ISA32_RV32IMACFDXCoreV,
	"cv_insertr",
	(uint64_t) 0x3400302b,
	(uint64_t) 0xfe00707f,
	[] (BitArray & ba,etiss::CodeSet & cs,InstructionContext & ic)
	{

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------
// NOLINTBEGIN(clang-diagnostic-unused-but-set-variable)
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;
etiss_uint8 rs2 = 0;
static BitArrayRange R_rs2_0(24, 20);
rs2 += R_rs2_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_INSERTR\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5714);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 34235);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34145);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 34148, 34146, 34147);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 34234);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_uint8 offset = ((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0x1fULL);\n";
cp.code() += "etiss_coverage_count(6, 34156, 34155, 34152, 34151, 34153, 34154);\n";
cp.code() += "etiss_uint8 width = (((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) >> (5ULL)) & 0x1fULL) + 1ULL;\n";
cp.code() += "etiss_coverage_count(8, 34166, 34165, 34163, 34160, 34159, 34161, 34162, 34164);\n";
cp.code() += "etiss_uint32 mask = 0LL;\n";
cp.code() += "etiss_coverage_count(2, 34169, 34168);\n";
cp.code() += "etiss_uint8 i = 0LL;\n";
cp.code() += "etiss_coverage_count(2, 34172, 34171);\n";
cp.code() += "etiss_coverage_count(1, 34173);\n";
cp.code() += "if (width > (32ULL - offset)) { // conditional\n";
cp.code() += "etiss_coverage_count(6, 34179, 34174, 34177, 34175, 34176, 34178);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 34188);\n";
cp.code() += "{ // block\n";
cp.code() += "width = ((etiss_uint8)((32ULL - offset))) & 0x3fULL;\n";
cp.code() += "etiss_coverage_count(7, 34187, 34180, 34186, 34183, 34181, 34182, 34184);\n";
cp.code() += "} // block\n";
} // block
cp.code() += "} // conditional\n";
cp.code() += "while (i < width) { // loop\n";
cp.code() += "etiss_coverage_count(3, 34211, 34209, 34210);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34208);\n";
cp.code() += "{ // block\n";
cp.code() += "mask = mask | (1ULL << (offset + i));\n";
cp.code() += "etiss_coverage_count(11, 34199, 34189, 34198, 34190, 34196, 34191, 34194, 34192, 34193, 34195, 34197);\n";
cp.code() += "i = ((etiss_uint8)((i + 1ULL))) & 0x3fULL;\n";
cp.code() += "etiss_coverage_count(7, 34207, 34200, 34206, 34203, 34201, 34202, 34204);\n";
cp.code() += "} // block\n";
cp.code() += "} // block\n";
cp.code() += "} // loop\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] & ~(mask)) | ((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL] << offset) & mask);\n";
cp.code() += "etiss_coverage_count(18, 34233, 34215, 34214, 34232, 34221, 34218, 34217, 34220, 34219, 34222, 34230, 34227, 34225, 34224, 34226, 34228, 34229, 34231);\n";
cp.code() += "} // block\n";
} // block
} // conditional
cp.code() += "} // block\n";
} // block
cp.code() += "instr_exit_" + std::to_string(ic.current_address_) + ":\n";
cp.code() += "cpu->instructionPointer = cpu->nextPc;\n";
// -----------------------------------------------------------------------------
		cp.getAffectedRegisters().add("instructionPointer", 32);
	}

		return true;
	},
	0,
	[] (BitArray & ba, Instruction & instr)
	{
// -----------------------------------------------------------------------------
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;
etiss_uint8 rs2 = 0;
static BitArrayRange R_rs2_0(24, 20);
rs2 += R_rs2_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_insertr" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_BCLRR --------------------------------------------------------------------
static InstructionDefinition cv_bclrr_rd_rs1_rs2 (
	ISA32_RV32IMACFDXCoreV,
	"cv_bclrr",
	(uint64_t) 0x3800302b,
	(uint64_t) 0xfe00707f,
	[] (BitArray & ba,etiss::CodeSet & cs,InstructionContext & ic)
	{

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------
// NOLINTBEGIN(clang-diagnostic-unused-but-set-variable)
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;
etiss_uint8 rs2 = 0;
static BitArrayRange R_rs2_0(24, 20);
rs2 += R_rs2_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_BCLRR\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5724);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 34315);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34236);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 34239, 34237, 34238);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 34314);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_uint8 offset = ((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0x1fULL);\n";
cp.code() += "etiss_coverage_count(6, 34247, 34246, 34243, 34242, 34244, 34245);\n";
cp.code() += "etiss_uint8 width = (((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) >> (5ULL)) & 0x1fULL) + 1ULL;\n";
cp.code() += "etiss_coverage_count(8, 34257, 34256, 34254, 34251, 34250, 34252, 34253, 34255);\n";
cp.code() += "etiss_uint32 mask = 0LL;\n";
cp.code() += "etiss_coverage_count(2, 34260, 34259);\n";
cp.code() += "etiss_uint8 i = 0LL;\n";
cp.code() += "etiss_coverage_count(2, 34263, 34262);\n";
cp.code() += "etiss_coverage_count(1, 34264);\n";
cp.code() += "if (width > (32ULL - offset)) { // conditional\n";
cp.code() += "etiss_coverage_count(6, 34270, 34265, 34268, 34266, 34267, 34269);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 34279);\n";
cp.code() += "{ // block\n";
cp.code() += "width = ((etiss_uint8)((32ULL - offset))) & 0x3fULL;\n";
cp.code() += "etiss_coverage_count(7, 34278, 34271, 34277, 34274, 34272, 34273, 34275);\n";
cp.code() += "} // block\n";
} // block
cp.code() += "} // conditional\n";
cp.code() += "while (i < width) { // loop\n";
cp.code() += "etiss_coverage_count(3, 34302, 34300, 34301);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34299);\n";
cp.code() += "{ // block\n";
cp.code() += "mask = mask | (1ULL << (offset + i));\n";
cp.code() += "etiss_coverage_count(11, 34290, 34280, 34289, 34281, 34287, 34282, 34285, 34283, 34284, 34286, 34288);\n";
cp.code() += "i = ((etiss_uint8)((i + 1ULL))) & 0x3fULL;\n";
cp.code() += "etiss_coverage_count(7, 34298, 34291, 34297, 34294, 34292, 34293, 34295);\n";
cp.code() += "} // block\n";
cp.code() += "} // block\n";
cp.code() += "} // loop\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = *((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL] & ~(mask);\n";
cp.code() += "etiss_coverage_count(8, 34313, 34306, 34305, 34312, 34309, 34308, 34311, 34310);\n";
cp.code() += "} // block\n";
} // block
} // conditional
cp.code() += "} // block\n";
} // block
cp.code() += "instr_exit_" + std::to_string(ic.current_address_) + ":\n";
cp.code() += "cpu->instructionPointer = cpu->nextPc;\n";
// -----------------------------------------------------------------------------
		cp.getAffectedRegisters().add("instructionPointer", 32);
	}

		return true;
	},
	0,
	[] (BitArray & ba, Instruction & instr)
	{
// -----------------------------------------------------------------------------
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;
etiss_uint8 rs2 = 0;
static BitArrayRange R_rs2_0(24, 20);
rs2 += R_rs2_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_bclrr" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_BSETR --------------------------------------------------------------------
static InstructionDefinition cv_bsetr_rd_rs1_rs2 (
	ISA32_RV32IMACFDXCoreV,
	"cv_bsetr",
	(uint64_t) 0x3a00302b,
	(uint64_t) 0xfe00707f,
	[] (BitArray & ba,etiss::CodeSet & cs,InstructionContext & ic)
	{

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------
// NOLINTBEGIN(clang-diagnostic-unused-but-set-variable)
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;
etiss_uint8 rs2 = 0;
static BitArrayRange R_rs2_0(24, 20);
rs2 += R_rs2_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_BSETR\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5734);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 34394);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34316);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 34319, 34317, 34318);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 34393);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_uint8 offset = ((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0x1fULL);\n";
cp.code() += "etiss_coverage_count(6, 34327, 34326, 34323, 34322, 34324, 34325);\n";
cp.code() += "etiss_uint8 width = (((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) >> (5ULL)) & 0x1fULL) + 1ULL;\n";
cp.code() += "etiss_coverage_count(8, 34337, 34336, 34334, 34331, 34330, 34332, 34333, 34335);\n";
cp.code() += "etiss_uint32 mask = 0LL;\n";
cp.code() += "etiss_coverage_count(2, 34340, 34339);\n";
cp.code() += "etiss_uint8 i = 0LL;\n";
cp.code() += "etiss_coverage_count(2, 34343, 34342);\n";
cp.code() += "etiss_coverage_count(1, 34344);\n";
cp.code() += "if (width > (32ULL - offset)) { // conditional\n";
cp.code() += "etiss_coverage_count(6, 34350, 34345, 34348, 34346, 34347, 34349);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 34359);\n";
cp.code() += "{ // block\n";
cp.code() += "width = ((etiss_uint8)((32ULL - offset))) & 0x3fULL;\n";
cp.code() += "etiss_coverage_count(7, 34358, 34351, 34357, 34354, 34352, 34353, 34355);\n";
cp.code() += "} // block\n";
} // block
cp.code() += "} // conditional\n";
cp.code() += "while (i < width) { // loop\n";
cp.code() += "etiss_coverage_count(3, 34382, 34380, 34381);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34379);\n";
cp.code() += "{ // block\n";
cp.code() += "mask = mask | (1ULL << (offset + i));\n";
cp.code() += "etiss_coverage_count(11, 34370, 34360, 34369, 34361, 34367, 34362, 34365, 34363, 34364, 34366, 34368);\n";
cp.code() += "i = ((etiss_uint8)((i + 1ULL))) & 0x3fULL;\n";
cp.code() += "etiss_coverage_count(7, 34378, 34371, 34377, 34374, 34372, 34373, 34375);\n";
cp.code() += "} // block\n";
cp.code() += "} // block\n";
cp.code() += "} // loop\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = *((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL] | mask;\n";
cp.code() += "etiss_coverage_count(7, 34392, 34386, 34385, 34391, 34389, 34388, 34390);\n";
cp.code() += "} // block\n";
} // block
} // conditional
cp.code() += "} // block\n";
} // block
cp.code() += "instr_exit_" + std::to_string(ic.current_address_) + ":\n";
cp.code() += "cpu->instructionPointer = cpu->nextPc;\n";
// -----------------------------------------------------------------------------
		cp.getAffectedRegisters().add("instructionPointer", 32);
	}

		return true;
	},
	0,
	[] (BitArray & ba, Instruction & instr)
	{
// -----------------------------------------------------------------------------
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;
etiss_uint8 rs2 = 0;
static BitArrayRange R_rs2_0(24, 20);
rs2 += R_rs2_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_bsetr" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_ROR ----------------------------------------------------------------------
static InstructionDefinition cv_ror_rd_rs1_rs2 (
	ISA32_RV32IMACFDXCoreV,
	"cv_ror",
	(uint64_t) 0x4000302b,
	(uint64_t) 0xfe00707f,
	[] (BitArray & ba,etiss::CodeSet & cs,InstructionContext & ic)
	{

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------
// NOLINTBEGIN(clang-diagnostic-unused-but-set-variable)
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;
etiss_uint8 rs2 = 0;
static BitArrayRange R_rs2_0(24, 20);
rs2 += R_rs2_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_ROR\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5744);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 34441);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34395);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 34398, 34396, 34397);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 34440);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_uint8 shift = ((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0x1fULL);\n";
cp.code() += "etiss_coverage_count(6, 34406, 34405, 34402, 34401, 34403, 34404);\n";
cp.code() += "etiss_coverage_count(1, 34407);\n";
cp.code() += "if (shift == 0LL) { // conditional\n";
cp.code() += "etiss_coverage_count(3, 34410, 34408, 34409);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 34418);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = *((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL];\n";
cp.code() += "etiss_coverage_count(5, 34417, 34413, 34412, 34416, 34415);\n";
cp.code() += "} // block\n";
} // block
cp.code() += "} // conditional\n";
cp.code() += "else { // conditional\n";
{ // block
cp.code() += "etiss_coverage_count(1, 34439);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL] >> shift) | (*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL] << (32ULL - shift));\n";
cp.code() += "etiss_coverage_count(17, 34438, 34421, 34420, 34437, 34426, 34424, 34423, 34425, 34427, 34435, 34430, 34429, 34433, 34431, 34432, 34434, 34436);\n";
cp.code() += "} // block\n";
} // block
cp.code() += "} // conditional\n";
cp.code() += "} // block\n";
} // block
} // conditional
cp.code() += "} // block\n";
} // block
cp.code() += "instr_exit_" + std::to_string(ic.current_address_) + ":\n";
cp.code() += "cpu->instructionPointer = cpu->nextPc;\n";
// -----------------------------------------------------------------------------
		cp.getAffectedRegisters().add("instructionPointer", 32);
	}

		return true;
	},
	0,
	[] (BitArray & ba, Instruction & instr)
	{
// -----------------------------------------------------------------------------
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;
etiss_uint8 rs2 = 0;
static BitArrayRange R_rs2_0(24, 20);
rs2 += R_rs2_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_ror" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_FF1 ----------------------------------------------------------------------
static InstructionDefinition cv_ff1_rd_rs1 (
	ISA32_RV32IMACFDXCoreV,
	"cv_ff1",
	(uint64_t) 0x4200302b,
	(uint64_t) 0xfff0707f,
	[] (BitArray & ba,etiss::CodeSet & cs,InstructionContext & ic)
	{

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------
// NOLINTBEGIN(clang-diagnostic-unused-but-set-variable)
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_FF1\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5753);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 34493);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34442);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 34445, 34443, 34444);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 34492);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_uint8 result = 32ULL;\n";
cp.code() += "etiss_coverage_count(2, 34448, 34447);\n";
cp.code() += "etiss_uint8 i = 0LL;\n";
cp.code() += "etiss_coverage_count(2, 34451, 34450);\n";
cp.code() += "while (i < 32ULL) { // loop\n";
cp.code() += "etiss_coverage_count(3, 34485, 34483, 34484);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34482);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34452);\n";
cp.code() += "if (result == 32ULL && ((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL] >> i) & 1ULL) != 0LL) { // conditional\n";
cp.code() += "etiss_coverage_count(14, 34469, 34455, 34453, 34454, 34467, 34464, 34461, 34459, 34458, 34460, 34462, 34463, 34465, 34466);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34473);\n";
cp.code() += "{ // block\n";
cp.code() += "result = (i) & 0x3fULL;\n";
cp.code() += "etiss_coverage_count(3, 34472, 34470, 34471);\n";
cp.code() += "} // block\n";
cp.code() += "} // block\n";
cp.code() += "} // conditional\n";
cp.code() += "i = ((etiss_uint8)((i + 1ULL))) & 0x3fULL;\n";
cp.code() += "etiss_coverage_count(7, 34481, 34474, 34480, 34477, 34475, 34476, 34478);\n";
cp.code() += "} // block\n";
cp.code() += "} // block\n";
cp.code() += "} // loop\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = result;\n";
cp.code() += "etiss_coverage_count(4, 34491, 34489, 34488, 34490);\n";
cp.code() += "} // block\n";
} // block
} // conditional
cp.code() += "} // block\n";
} // block
cp.code() += "instr_exit_" + std::to_string(ic.current_address_) + ":\n";
cp.code() += "cpu->instructionPointer = cpu->nextPc;\n";
// -----------------------------------------------------------------------------
		cp.getAffectedRegisters().add("instructionPointer", 32);
	}

		return true;
	},
	0,
	[] (BitArray & ba, Instruction & instr)
	{
// -----------------------------------------------------------------------------
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_ff1" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_FL1 ----------------------------------------------------------------------
static InstructionDefinition cv_fl1_rd_rs1 (
	ISA32_RV32IMACFDXCoreV,
	"cv_fl1",
	(uint64_t) 0x4400302b,
	(uint64_t) 0xfff0707f,
	[] (BitArray & ba,etiss::CodeSet & cs,InstructionContext & ic)
	{

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------
// NOLINTBEGIN(clang-diagnostic-unused-but-set-variable)
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_FL1\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5762);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 34539);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34494);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 34497, 34495, 34496);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 34538);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_uint8 result = 32ULL;\n";
cp.code() += "etiss_coverage_count(2, 34500, 34499);\n";
cp.code() += "etiss_uint8 i = 0LL;\n";
cp.code() += "etiss_coverage_count(2, 34503, 34502);\n";
cp.code() += "while (i < 32ULL) { // loop\n";
cp.code() += "etiss_coverage_count(3, 34531, 34529, 34530);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34528);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34504);\n";
cp.code() += "if (((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL] >> i) & 1ULL) != 0LL) { // conditional\n";
cp.code() += "etiss_coverage_count(10, 34515, 34512, 34509, 34507, 34506, 34508, 34510, 34511, 34513, 34514);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34519);\n";
cp.code() += "{ // block\n";
cp.code() += "result = (i) & 0x3fULL;\n";
cp.code() += "etiss_coverage_count(3, 34518, 34516, 34517);\n";
cp.code() += "} // block\n";
cp.code() += "} // block\n";
cp.code() += "} // conditional\n";
cp.code() += "i = ((etiss_uint8)((i + 1ULL))) & 0x3fULL;\n";
cp.code() += "etiss_coverage_count(7, 34527, 34520, 34526, 34523, 34521, 34522, 34524);\n";
cp.code() += "} // block\n";
cp.code() += "} // block\n";
cp.code() += "} // loop\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = result;\n";
cp.code() += "etiss_coverage_count(4, 34537, 34535, 34534, 34536);\n";
cp.code() += "} // block\n";
} // block
} // conditional
cp.code() += "} // block\n";
} // block
cp.code() += "instr_exit_" + std::to_string(ic.current_address_) + ":\n";
cp.code() += "cpu->instructionPointer = cpu->nextPc;\n";
// -----------------------------------------------------------------------------
		cp.getAffectedRegisters().add("instructionPointer", 32);
	}

		return true;
	},
	0,
	[] (BitArray & ba, Instruction & instr)
	{
// -----------------------------------------------------------------------------
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_fl1" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_CNT ----------------------------------------------------------------------
static InstructionDefinition cv_cnt_rd_rs1 (
	ISA32_RV32IMACFDXCoreV,
	"cv_cnt",
	(uint64_t) 0x4800302b,
	(uint64_t) 0xfff0707f,
	[] (BitArray & ba,etiss::CodeSet & cs,InstructionContext & ic)
	{

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------
// NOLINTBEGIN(clang-diagnostic-unused-but-set-variable)
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_CNT\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5771);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 34585);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34540);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 34543, 34541, 34542);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 34584);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_uint8 result = 0LL;\n";
cp.code() += "etiss_coverage_count(2, 34546, 34545);\n";
etiss_uint8 i = 0LL;
cp.code() += "etiss_coverage_count(2, 34549, 34548);\n";
while (i < 32ULL) { // loop
cp.code() += "etiss_coverage_count(3, 34577, 34575, 34576);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 34574);\n";
cp.code() += "{ // block\n";
cp.code() += "result = ((etiss_uint8)((result + ((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL] >> " + std::to_string(i) + "ULL) & 1ULL)))) & 0x3fULL;\n";
cp.code() += "etiss_coverage_count(14, 34565, 34550, 34564, 34561, 34551, 34559, 34556, 34554, 34553, 34555, 34557, 34558, 34560, 34562);\n";
i = ((etiss_uint8)((i + 1ULL))) & 0x3fULL;
cp.code() += "etiss_coverage_count(7, 34573, 34566, 34572, 34569, 34567, 34568, 34570);\n";
cp.code() += "} // block\n";
} // block
} // loop
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = result;\n";
cp.code() += "etiss_coverage_count(4, 34583, 34581, 34580, 34582);\n";
cp.code() += "} // block\n";
} // block
} // conditional
cp.code() += "} // block\n";
} // block
cp.code() += "instr_exit_" + std::to_string(ic.current_address_) + ":\n";
cp.code() += "cpu->instructionPointer = cpu->nextPc;\n";
// -----------------------------------------------------------------------------
		cp.getAffectedRegisters().add("instructionPointer", 32);
	}

		return true;
	},
	0,
	[] (BitArray & ba, Instruction & instr)
	{
// -----------------------------------------------------------------------------
etiss_uint8 rd = 0;
static BitArrayRange R_rd_0(11, 7);
rd += R_rd_0.read(ba) << 0;
etiss_uint8 rs1 = 0;
static BitArrayRange R_rs1_0(19, 15);
rs1 += R_rs1_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_cnt" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);
// clang-format on
