// clang-format off
/**
 * Generated on Wed, 16 Dec 2026 20:51:03 +0100.
 *
 * This file contains the instruction behavior models of the XCoreVAlu
 * instruction set for the RV32IMACFDXCoreV core architecture.
 */

#include "RV32IMACFDXCoreVArch.h"
#include "RV32IMACFDXCoreVFuncs.h"

using namespace etiss;
using namespace etiss::instr;

// CV_ABS ----------------------------------------------------------------------
static InstructionDefinition cv_abs_rd_rs1 (
	ISA32_RV32IMACFDXCoreV,
	"cv_abs",
	(uint64_t) 0x5000302b,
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

		cp.code() = std::string("//CV_ABS\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5780);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 34619);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34586);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 34589, 34587, 34588);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 34618);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)((((etiss_int32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) < 0LL) ? ((((-(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]))) & 0xffffffffULL)) : (*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL])));\n";
cp.code() += "etiss_coverage_count(20, 34617, 34592, 34591, 34616, 34613, 34598, 34596, 34595, 34594, 34597, 34609, 34603, 34602, 34601, 34604, 34607, 34608, 34612, 34611, 34614);\n";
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
ss << "cv_abs" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_SLE ----------------------------------------------------------------------
static InstructionDefinition cv_sle_rd_rs1_rs2 (
	ISA32_RV32IMACFDXCoreV,
	"cv_sle",
	(uint64_t) 0x5200302b,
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

		cp.code() = std::string("//CV_SLE\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5790);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 34641);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34620);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 34623, 34621, 34622);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 34640);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint8)(((etiss_int32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) <= (etiss_int32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL])));\n";
cp.code() += "etiss_coverage_count(12, 34639, 34626, 34625, 34638, 34635, 34630, 34629, 34628, 34634, 34633, 34632, 34636);\n";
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
ss << "cv_sle" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_SLEU ---------------------------------------------------------------------
static InstructionDefinition cv_sleu_rd_rs1_rs2 (
	ISA32_RV32IMACFDXCoreV,
	"cv_sleu",
	(uint64_t) 0x5400302b,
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

		cp.code() = std::string("//CV_SLEU\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5800);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 34663);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34642);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 34645, 34643, 34644);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 34662);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint8)(((etiss_uint32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) <= (etiss_uint32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL])));\n";
cp.code() += "etiss_coverage_count(12, 34661, 34648, 34647, 34660, 34657, 34652, 34651, 34650, 34656, 34655, 34654, 34658);\n";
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
ss << "cv_sleu" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_MIN ----------------------------------------------------------------------
static InstructionDefinition cv_min_rd_rs1_rs2 (
	ISA32_RV32IMACFDXCoreV,
	"cv_min",
	(uint64_t) 0x5600302b,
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

		cp.code() = std::string("//CV_MIN\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5810);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 34693);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34664);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 34667, 34665, 34666);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 34692);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)((((etiss_int32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) < (etiss_int32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL])) ? (*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) : (*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL])));\n";
cp.code() += "etiss_coverage_count(17, 34691, 34670, 34669, 34690, 34687, 34679, 34674, 34673, 34672, 34678, 34677, 34676, 34683, 34682, 34686, 34685, 34688);\n";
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
ss << "cv_min" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_MINU ---------------------------------------------------------------------
static InstructionDefinition cv_minu_rd_rs1_rs2 (
	ISA32_RV32IMACFDXCoreV,
	"cv_minu",
	(uint64_t) 0x5800302b,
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

		cp.code() = std::string("//CV_MINU\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5820);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 34723);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34694);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 34697, 34695, 34696);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 34722);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)((((etiss_uint32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) < (etiss_uint32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL])) ? (*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) : (*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL])));\n";
cp.code() += "etiss_coverage_count(17, 34721, 34700, 34699, 34720, 34717, 34709, 34704, 34703, 34702, 34708, 34707, 34706, 34713, 34712, 34716, 34715, 34718);\n";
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
ss << "cv_minu" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_MAX ----------------------------------------------------------------------
static InstructionDefinition cv_max_rd_rs1_rs2 (
	ISA32_RV32IMACFDXCoreV,
	"cv_max",
	(uint64_t) 0x5a00302b,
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

		cp.code() = std::string("//CV_MAX\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5830);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 34753);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34724);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 34727, 34725, 34726);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 34752);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)((((etiss_int32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) > (etiss_int32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL])) ? (*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) : (*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL])));\n";
cp.code() += "etiss_coverage_count(17, 34751, 34730, 34729, 34750, 34747, 34739, 34734, 34733, 34732, 34738, 34737, 34736, 34743, 34742, 34746, 34745, 34748);\n";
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
ss << "cv_max" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_MAXU ---------------------------------------------------------------------
static InstructionDefinition cv_maxu_rd_rs1_rs2 (
	ISA32_RV32IMACFDXCoreV,
	"cv_maxu",
	(uint64_t) 0x5c00302b,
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

		cp.code() = std::string("//CV_MAXU\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5840);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 34783);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34754);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 34757, 34755, 34756);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 34782);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)((((etiss_uint32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) > (etiss_uint32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL])) ? (*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) : (*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL])));\n";
cp.code() += "etiss_coverage_count(17, 34781, 34760, 34759, 34780, 34777, 34769, 34764, 34763, 34762, 34768, 34767, 34766, 34773, 34772, 34776, 34775, 34778);\n";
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
ss << "cv_maxu" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_EXTHS --------------------------------------------------------------------
static InstructionDefinition cv_exths_rd_rs1 (
	ISA32_RV32IMACFDXCoreV,
	"cv_exths",
	(uint64_t) 0x6000302b,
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

		cp.code() = std::string("//CV_EXTHS\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5849);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 34803);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34784);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 34787, 34785, 34786);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 34802);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)(((etiss_int16)(((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) & 0xffffULL))));\n";
cp.code() += "etiss_coverage_count(11, 34801, 34790, 34789, 34800, 34797, 34796, 34793, 34792, 34794, 34795, 34798);\n";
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
ss << "cv_exths" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_EXTHZ --------------------------------------------------------------------
static InstructionDefinition cv_exthz_rd_rs1 (
	ISA32_RV32IMACFDXCoreV,
	"cv_exthz",
	(uint64_t) 0x6200302b,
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

		cp.code() = std::string("//CV_EXTHZ\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5858);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 34820);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34804);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 34807, 34805, 34806);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 34819);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint16)(((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) & 0xffffULL));\n";
cp.code() += "etiss_coverage_count(9, 34818, 34810, 34809, 34817, 34816, 34813, 34812, 34814, 34815);\n";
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
ss << "cv_exthz" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_EXTBS --------------------------------------------------------------------
static InstructionDefinition cv_extbs_rd_rs1 (
	ISA32_RV32IMACFDXCoreV,
	"cv_extbs",
	(uint64_t) 0x6400302b,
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

		cp.code() = std::string("//CV_EXTBS\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5867);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 34840);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34821);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 34824, 34822, 34823);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 34839);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)(((etiss_int8)(((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) & 0xffULL))));\n";
cp.code() += "etiss_coverage_count(11, 34838, 34827, 34826, 34837, 34834, 34833, 34830, 34829, 34831, 34832, 34835);\n";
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
ss << "cv_extbs" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_EXTBZ --------------------------------------------------------------------
static InstructionDefinition cv_extbz_rd_rs1 (
	ISA32_RV32IMACFDXCoreV,
	"cv_extbz",
	(uint64_t) 0x6600302b,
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

		cp.code() = std::string("//CV_EXTBZ\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5876);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 34857);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34841);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 34844, 34842, 34843);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 34856);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint8)(((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) & 0xffULL));\n";
cp.code() += "etiss_coverage_count(9, 34855, 34847, 34846, 34854, 34853, 34850, 34849, 34851, 34852);\n";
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
ss << "cv_extbz" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_CLIP ---------------------------------------------------------------------
static InstructionDefinition cv_clip_rd_rs1_Iuimm5 (
	ISA32_RV32IMACFDXCoreV,
	"cv_clip",
	(uint64_t) 0x7000302b,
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
etiss_uint8 Iuimm5 = 0;
static BitArrayRange R_Iuimm5_0(24, 20);
Iuimm5 += R_Iuimm5_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_CLIP\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5886);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 34933);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34858);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 34861, 34859, 34860);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 34932);\n";
cp.code() += "{ // block\n";
etiss_int32 a = (etiss_int32)(((Iuimm5) ? (-(((etiss_uint32)(1ULL) << (Iuimm5 - 1ULL)))) : (-1LL)));
cp.code() += "etiss_coverage_count(15, 34881, 34880, 34877, 34863, 34874, 34872, 34867, 34865, 34870, 34868, 34869, 34871, 34873, 34876, 34878);\n";
etiss_int32 b = (etiss_int32)(((Iuimm5) ? ((((etiss_uint32)(1ULL) << (Iuimm5 - 1ULL)) - 1ULL)) : (0LL)));
cp.code() += "etiss_coverage_count(17, 34902, 34901, 34898, 34883, 34895, 34892, 34887, 34885, 34890, 34888, 34889, 34891, 34893, 34894, 34896, 34897, 34899);\n";
cp.code() += "etiss_int32 value = ((etiss_int32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) < " + std::to_string(a) + "LL) ? (" + std::to_string(a) + "LL) : ((etiss_int32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]));\n";
cp.code() += "etiss_coverage_count(11, 34917, 34916, 34909, 34907, 34906, 34905, 34908, 34911, 34915, 34914, 34913);\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)(((value > " + std::to_string(b) + "LL) ? (" + std::to_string(b) + "LL) : (value)));\n";
cp.code() += "etiss_coverage_count(11, 34931, 34920, 34919, 34930, 34927, 34923, 34921, 34922, 34925, 34926, 34928);\n";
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

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_clip" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | Iuimm5=" + std::to_string(Iuimm5) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_CLIPU --------------------------------------------------------------------
static InstructionDefinition cv_clipu_rd_rs1_Iuimm5 (
	ISA32_RV32IMACFDXCoreV,
	"cv_clipu",
	(uint64_t) 0x7200302b,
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
etiss_uint8 Iuimm5 = 0;
static BitArrayRange R_Iuimm5_0(24, 20);
Iuimm5 += R_Iuimm5_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_CLIPU\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5896);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 34992);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34934);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 34937, 34935, 34936);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 34991);\n";
cp.code() += "{ // block\n";
etiss_int32 a = 0LL;
cp.code() += "etiss_coverage_count(2, 34940, 34939);\n";
etiss_int32 b = (etiss_int32)(((Iuimm5) ? ((((etiss_uint32)(1ULL) << (Iuimm5 - 1ULL)) - 1ULL)) : (0LL)));
cp.code() += "etiss_coverage_count(17, 34961, 34960, 34957, 34942, 34954, 34951, 34946, 34944, 34949, 34947, 34948, 34950, 34952, 34953, 34955, 34956, 34958);\n";
cp.code() += "etiss_int32 value = ((etiss_int32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) < " + std::to_string(a) + "LL) ? (" + std::to_string(a) + "LL) : ((etiss_int32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]));\n";
cp.code() += "etiss_coverage_count(11, 34976, 34975, 34968, 34966, 34965, 34964, 34967, 34970, 34974, 34973, 34972);\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)(((value > " + std::to_string(b) + "LL) ? (" + std::to_string(b) + "LL) : (value)));\n";
cp.code() += "etiss_coverage_count(11, 34990, 34979, 34978, 34989, 34986, 34982, 34980, 34981, 34984, 34985, 34987);\n";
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

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_clipu" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | Iuimm5=" + std::to_string(Iuimm5) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_CLIPR --------------------------------------------------------------------
static InstructionDefinition cv_clipr_rd_rs1_rs2 (
	ISA32_RV32IMACFDXCoreV,
	"cv_clipr",
	(uint64_t) 0x7400302b,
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

		cp.code() = std::string("//CV_CLIPR\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5906);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 35041);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 34993);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 34996, 34994, 34995);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 35040);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_int32 b = (etiss_uint32)(((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0x7fffffffULL));\n";
cp.code() += "etiss_coverage_count(7, 35006, 35005, 35003, 35000, 34999, 35001, 35002);\n";
cp.code() += "etiss_int32 a = ~(b);\n";
cp.code() += "etiss_coverage_count(3, 35010, 35009, 35008);\n";
cp.code() += "etiss_int32 value = ((etiss_int32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) < a) ? (a) : ((etiss_int32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]));\n";
cp.code() += "etiss_coverage_count(11, 35025, 35024, 35017, 35015, 35014, 35013, 35016, 35019, 35023, 35022, 35021);\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)(((value > b) ? (b) : (value)));\n";
cp.code() += "etiss_coverage_count(11, 35039, 35028, 35027, 35038, 35035, 35031, 35029, 35030, 35033, 35034, 35036);\n";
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
ss << "cv_clipr" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_CLIPUR -------------------------------------------------------------------
static InstructionDefinition cv_clipur_rd_rs1_rs2 (
	ISA32_RV32IMACFDXCoreV,
	"cv_clipur",
	(uint64_t) 0x7600302b,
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

		cp.code() = std::string("//CV_CLIPUR\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5916);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 35089);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 35042);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 35045, 35043, 35044);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 35088);\n";
cp.code() += "{ // block\n";
etiss_int32 a = 0LL;
cp.code() += "etiss_coverage_count(2, 35048, 35047);\n";
cp.code() += "etiss_int32 b = (etiss_uint32)(((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0x7fffffffULL));\n";
cp.code() += "etiss_coverage_count(7, 35058, 35057, 35055, 35052, 35051, 35053, 35054);\n";
cp.code() += "etiss_int32 value = ((etiss_int32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) < " + std::to_string(a) + "LL) ? (" + std::to_string(a) + "LL) : ((etiss_int32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]));\n";
cp.code() += "etiss_coverage_count(11, 35073, 35072, 35065, 35063, 35062, 35061, 35064, 35067, 35071, 35070, 35069);\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)(((value > b) ? (b) : (value)));\n";
cp.code() += "etiss_coverage_count(11, 35087, 35076, 35075, 35086, 35083, 35079, 35077, 35078, 35081, 35082, 35084);\n";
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
ss << "cv_clipur" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_ADDN ---------------------------------------------------------------------
static InstructionDefinition cv_addn_rd_rs1_rs2_Luimm5 (
	ISA32_RV32IMACFDXCoreV,
	"cv_addn",
	(uint64_t) 0x00205b,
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
etiss_uint8 rs2 = 0;
static BitArrayRange R_rs2_0(24, 20);
rs2 += R_rs2_0.read(ba) << 0;
etiss_uint8 Luimm5 = 0;
static BitArrayRange R_Luimm5_0(29, 25);
Luimm5 += R_Luimm5_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_ADDN\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5928);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 35114);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 35090);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 35093, 35091, 35092);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 35113);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)(((etiss_int32)((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL] + *((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL])) >> " + std::to_string(Luimm5) + "ULL));\n";
cp.code() += "etiss_coverage_count(14, 35112, 35096, 35095, 35111, 35108, 35106, 35103, 35099, 35098, 35102, 35101, 35104, 35107, 35109);\n";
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
etiss_uint8 Luimm5 = 0;
static BitArrayRange R_Luimm5_0(29, 25);
Luimm5 += R_Luimm5_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_addn" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + " | Luimm5=" + std::to_string(Luimm5) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_ADDUN --------------------------------------------------------------------
static InstructionDefinition cv_addun_rd_rs1_rs2_Luimm5 (
	ISA32_RV32IMACFDXCoreV,
	"cv_addun",
	(uint64_t) 0x4000205b,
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
etiss_uint8 rs2 = 0;
static BitArrayRange R_rs2_0(24, 20);
rs2 += R_rs2_0.read(ba) << 0;
etiss_uint8 Luimm5 = 0;
static BitArrayRange R_Luimm5_0(29, 25);
Luimm5 += R_Luimm5_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_ADDUN\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5940);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 35136);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 35115);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 35118, 35116, 35117);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 35135);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL] + *((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL])) >> " + std::to_string(Luimm5) + "ULL;\n";
cp.code() += "etiss_coverage_count(12, 35134, 35121, 35120, 35133, 35131, 35128, 35124, 35123, 35127, 35126, 35129, 35132);\n";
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
etiss_uint8 Luimm5 = 0;
static BitArrayRange R_Luimm5_0(29, 25);
Luimm5 += R_Luimm5_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_addun" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + " | Luimm5=" + std::to_string(Luimm5) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_ADDRN --------------------------------------------------------------------
static InstructionDefinition cv_addrn_rd_rs1_rs2_Luimm5 (
	ISA32_RV32IMACFDXCoreV,
	"cv_addrn",
	(uint64_t) 0x8000205b,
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
etiss_uint8 rs2 = 0;
static BitArrayRange R_rs2_0(24, 20);
rs2 += R_rs2_0.read(ba) << 0;
etiss_uint8 Luimm5 = 0;
static BitArrayRange R_Luimm5_0(29, 25);
Luimm5 += R_Luimm5_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_ADDRN\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5952);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 35175);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 35137);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 35140, 35138, 35139);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 35174);\n";
cp.code() += "{ // block\n";
etiss_uint32 one = 1ULL;
cp.code() += "etiss_coverage_count(2, 35143, 35142);\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)(((etiss_int32)(((etiss_int32)((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL] + *((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL])) + " + std::to_string(((one << Luimm5) >> 1ULL)) + "ULL)) >> " + std::to_string(Luimm5) + "ULL));\n";
cp.code() += "etiss_coverage_count(24, 35173, 35146, 35145, 35172, 35169, 35167, 35164, 35156, 35153, 35149, 35148, 35152, 35151, 35154, 35162, 35159, 35157, 35158, 35160, 35161, 35163, 35165, 35168, 35170);\n";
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
etiss_uint8 Luimm5 = 0;
static BitArrayRange R_Luimm5_0(29, 25);
Luimm5 += R_Luimm5_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_addrn" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + " | Luimm5=" + std::to_string(Luimm5) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_ADDURN -------------------------------------------------------------------
static InstructionDefinition cv_addurn_rd_rs1_rs2_Luimm5 (
	ISA32_RV32IMACFDXCoreV,
	"cv_addurn",
	(uint64_t) 0xc000205b,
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
etiss_uint8 rs2 = 0;
static BitArrayRange R_rs2_0(24, 20);
rs2 += R_rs2_0.read(ba) << 0;
etiss_uint8 Luimm5 = 0;
static BitArrayRange R_Luimm5_0(29, 25);
Luimm5 += R_Luimm5_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_ADDURN\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5964);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 35211);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 35176);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 35179, 35177, 35178);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 35210);\n";
cp.code() += "{ // block\n";
etiss_uint32 one = 1ULL;
cp.code() += "etiss_coverage_count(2, 35182, 35181);\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)(((etiss_uint32)((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL] + *((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL])) + " + std::to_string(((one << Luimm5) >> 1ULL)) + "ULL)) >> " + std::to_string(Luimm5) + "ULL;\n";
cp.code() += "etiss_coverage_count(22, 35209, 35185, 35184, 35208, 35206, 35203, 35195, 35192, 35188, 35187, 35191, 35190, 35193, 35201, 35198, 35196, 35197, 35199, 35200, 35202, 35204, 35207);\n";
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
etiss_uint8 Luimm5 = 0;
static BitArrayRange R_Luimm5_0(29, 25);
Luimm5 += R_Luimm5_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_addurn" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + " | Luimm5=" + std::to_string(Luimm5) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_SUBN ---------------------------------------------------------------------
static InstructionDefinition cv_subn_rd_rs1_rs2_Luimm5 (
	ISA32_RV32IMACFDXCoreV,
	"cv_subn",
	(uint64_t) 0x00305b,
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
etiss_uint8 rs2 = 0;
static BitArrayRange R_rs2_0(24, 20);
rs2 += R_rs2_0.read(ba) << 0;
etiss_uint8 Luimm5 = 0;
static BitArrayRange R_Luimm5_0(29, 25);
Luimm5 += R_Luimm5_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_SUBN\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5976);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 35236);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 35212);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 35215, 35213, 35214);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 35235);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)(((etiss_int32)((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL] - *((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL])) >> " + std::to_string(Luimm5) + "ULL));\n";
cp.code() += "etiss_coverage_count(14, 35234, 35218, 35217, 35233, 35230, 35228, 35225, 35221, 35220, 35224, 35223, 35226, 35229, 35231);\n";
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
etiss_uint8 Luimm5 = 0;
static BitArrayRange R_Luimm5_0(29, 25);
Luimm5 += R_Luimm5_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_subn" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + " | Luimm5=" + std::to_string(Luimm5) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_SUBUN --------------------------------------------------------------------
static InstructionDefinition cv_subun_rd_rs1_rs2_Luimm5 (
	ISA32_RV32IMACFDXCoreV,
	"cv_subun",
	(uint64_t) 0x4000305b,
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
etiss_uint8 rs2 = 0;
static BitArrayRange R_rs2_0(24, 20);
rs2 += R_rs2_0.read(ba) << 0;
etiss_uint8 Luimm5 = 0;
static BitArrayRange R_Luimm5_0(29, 25);
Luimm5 += R_Luimm5_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_SUBUN\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 5988);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 35258);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 35237);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 35240, 35238, 35239);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 35257);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL] - *((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL])) >> " + std::to_string(Luimm5) + "ULL;\n";
cp.code() += "etiss_coverage_count(12, 35256, 35243, 35242, 35255, 35253, 35250, 35246, 35245, 35249, 35248, 35251, 35254);\n";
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
etiss_uint8 Luimm5 = 0;
static BitArrayRange R_Luimm5_0(29, 25);
Luimm5 += R_Luimm5_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_subun" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + " | Luimm5=" + std::to_string(Luimm5) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_SUBRN --------------------------------------------------------------------
static InstructionDefinition cv_subrn_rd_rs1_rs2_Luimm5 (
	ISA32_RV32IMACFDXCoreV,
	"cv_subrn",
	(uint64_t) 0x8000305b,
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
etiss_uint8 rs2 = 0;
static BitArrayRange R_rs2_0(24, 20);
rs2 += R_rs2_0.read(ba) << 0;
etiss_uint8 Luimm5 = 0;
static BitArrayRange R_Luimm5_0(29, 25);
Luimm5 += R_Luimm5_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_SUBRN\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 6000);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 35297);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 35259);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 35262, 35260, 35261);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 35296);\n";
cp.code() += "{ // block\n";
etiss_uint32 one = 1ULL;
cp.code() += "etiss_coverage_count(2, 35265, 35264);\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)(((etiss_int32)(((etiss_int32)((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL] - *((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL])) + " + std::to_string(((one << Luimm5) >> 1ULL)) + "ULL)) >> " + std::to_string(Luimm5) + "ULL));\n";
cp.code() += "etiss_coverage_count(24, 35295, 35268, 35267, 35294, 35291, 35289, 35286, 35278, 35275, 35271, 35270, 35274, 35273, 35276, 35284, 35281, 35279, 35280, 35282, 35283, 35285, 35287, 35290, 35292);\n";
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
etiss_uint8 Luimm5 = 0;
static BitArrayRange R_Luimm5_0(29, 25);
Luimm5 += R_Luimm5_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_subrn" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + " | Luimm5=" + std::to_string(Luimm5) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_SUBURN -------------------------------------------------------------------
static InstructionDefinition cv_suburn_rd_rs1_rs2_Luimm5 (
	ISA32_RV32IMACFDXCoreV,
	"cv_suburn",
	(uint64_t) 0xc000305b,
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
etiss_uint8 rs2 = 0;
static BitArrayRange R_rs2_0(24, 20);
rs2 += R_rs2_0.read(ba) << 0;
etiss_uint8 Luimm5 = 0;
static BitArrayRange R_Luimm5_0(29, 25);
Luimm5 += R_Luimm5_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_SUBURN\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 6012);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 35333);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 35298);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 35301, 35299, 35300);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 35332);\n";
cp.code() += "{ // block\n";
etiss_uint32 one = 1ULL;
cp.code() += "etiss_coverage_count(2, 35304, 35303);\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)(((etiss_uint32)((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL] - *((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL])) + " + std::to_string(((one << Luimm5) >> 1ULL)) + "ULL)) >> " + std::to_string(Luimm5) + "ULL;\n";
cp.code() += "etiss_coverage_count(22, 35331, 35307, 35306, 35330, 35328, 35325, 35317, 35314, 35310, 35309, 35313, 35312, 35315, 35323, 35320, 35318, 35319, 35321, 35322, 35324, 35326, 35329);\n";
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
etiss_uint8 Luimm5 = 0;
static BitArrayRange R_Luimm5_0(29, 25);
Luimm5 += R_Luimm5_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_suburn" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + " | Luimm5=" + std::to_string(Luimm5) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_ADDNR --------------------------------------------------------------------
static InstructionDefinition cv_addnr_rd_rs1_rs2 (
	ISA32_RV32IMACFDXCoreV,
	"cv_addnr",
	(uint64_t) 0x8000302b,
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

		cp.code() = std::string("//CV_ADDNR\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 6022);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 35363);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 35334);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 35337, 35335, 35336);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 35362);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)(((etiss_int32)((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] + *((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL])) >> ((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0x1fULL)));\n";
cp.code() += "etiss_coverage_count(18, 35361, 35340, 35339, 35360, 35357, 35350, 35347, 35343, 35342, 35346, 35345, 35348, 35356, 35353, 35352, 35354, 35355, 35358);\n";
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
ss << "cv_addnr" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_ADDUNR -------------------------------------------------------------------
static InstructionDefinition cv_addunr_rd_rs1_rs2 (
	ISA32_RV32IMACFDXCoreV,
	"cv_addunr",
	(uint64_t) 0x8200302b,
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

		cp.code() = std::string("//CV_ADDUNR\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 6032);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 35390);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 35364);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 35367, 35365, 35366);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 35389);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] + *((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL])) >> ((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0x1fULL);\n";
cp.code() += "etiss_coverage_count(16, 35388, 35370, 35369, 35387, 35380, 35377, 35373, 35372, 35376, 35375, 35378, 35386, 35383, 35382, 35384, 35385);\n";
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
ss << "cv_addunr" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_ADDRNR -------------------------------------------------------------------
static InstructionDefinition cv_addrnr_rd_rs1_rs2 (
	ISA32_RV32IMACFDXCoreV,
	"cv_addrnr",
	(uint64_t) 0x8400302b,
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

		cp.code() = std::string("//CV_ADDRNR\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 6042);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 35439);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 35391);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 35394, 35392, 35393);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 35438);\n";
cp.code() += "{ // block\n";
etiss_uint32 one = 1ULL;
cp.code() += "etiss_coverage_count(2, 35397, 35396);\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)(((etiss_int32)(((etiss_int32)((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] + *((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL])) + ((" + std::to_string(one) + "ULL << ((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0x1fULL)) >> 1ULL))) >> ((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0x1fULL)));\n";
cp.code() += "etiss_coverage_count(32, 35437, 35400, 35399, 35436, 35433, 35426, 35423, 35410, 35407, 35403, 35402, 35406, 35405, 35408, 35421, 35418, 35411, 35417, 35414, 35413, 35415, 35416, 35419, 35420, 35422, 35424, 35432, 35429, 35428, 35430, 35431, 35434);\n";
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
ss << "cv_addrnr" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_ADDURNR ------------------------------------------------------------------
static InstructionDefinition cv_addurnr_rd_rs1_rs2 (
	ISA32_RV32IMACFDXCoreV,
	"cv_addurnr",
	(uint64_t) 0x8600302b,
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

		cp.code() = std::string("//CV_ADDURNR\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 6052);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 35485);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 35440);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 35443, 35441, 35442);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 35484);\n";
cp.code() += "{ // block\n";
etiss_uint32 one = 1ULL;
cp.code() += "etiss_coverage_count(2, 35446, 35445);\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)(((etiss_uint32)((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] + *((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL])) + ((" + std::to_string(one) + "ULL << ((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0x1fULL)) >> 1ULL))) >> ((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0x1fULL);\n";
cp.code() += "etiss_coverage_count(30, 35483, 35449, 35448, 35482, 35475, 35472, 35459, 35456, 35452, 35451, 35455, 35454, 35457, 35470, 35467, 35460, 35466, 35463, 35462, 35464, 35465, 35468, 35469, 35471, 35473, 35481, 35478, 35477, 35479, 35480);\n";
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
ss << "cv_addurnr" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_SUBNR --------------------------------------------------------------------
static InstructionDefinition cv_subnr_rd_rs1_rs2 (
	ISA32_RV32IMACFDXCoreV,
	"cv_subnr",
	(uint64_t) 0x8800302b,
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

		cp.code() = std::string("//CV_SUBNR\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 6062);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 35515);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 35486);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 35489, 35487, 35488);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 35514);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)(((etiss_int32)((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] - *((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL])) >> ((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0x1fULL)));\n";
cp.code() += "etiss_coverage_count(18, 35513, 35492, 35491, 35512, 35509, 35502, 35499, 35495, 35494, 35498, 35497, 35500, 35508, 35505, 35504, 35506, 35507, 35510);\n";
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
ss << "cv_subnr" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_SUBUNR -------------------------------------------------------------------
static InstructionDefinition cv_subunr_rd_rs1_rs2 (
	ISA32_RV32IMACFDXCoreV,
	"cv_subunr",
	(uint64_t) 0x8a00302b,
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

		cp.code() = std::string("//CV_SUBUNR\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 6072);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 35542);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 35516);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 35519, 35517, 35518);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 35541);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] - *((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL])) >> ((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0x1fULL);\n";
cp.code() += "etiss_coverage_count(16, 35540, 35522, 35521, 35539, 35532, 35529, 35525, 35524, 35528, 35527, 35530, 35538, 35535, 35534, 35536, 35537);\n";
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
ss << "cv_subunr" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_SUBRNR -------------------------------------------------------------------
static InstructionDefinition cv_subrnr_rd_rs1_rs2 (
	ISA32_RV32IMACFDXCoreV,
	"cv_subrnr",
	(uint64_t) 0x8c00302b,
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

		cp.code() = std::string("//CV_SUBRNR\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 6082);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 35591);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 35543);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 35546, 35544, 35545);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 35590);\n";
cp.code() += "{ // block\n";
etiss_uint32 one = 1ULL;
cp.code() += "etiss_coverage_count(2, 35549, 35548);\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)(((etiss_int32)(((etiss_int32)((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] - *((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL])) + ((" + std::to_string(one) + "ULL << ((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0x1fULL)) >> 1ULL))) >> ((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0x1fULL)));\n";
cp.code() += "etiss_coverage_count(32, 35589, 35552, 35551, 35588, 35585, 35578, 35575, 35562, 35559, 35555, 35554, 35558, 35557, 35560, 35573, 35570, 35563, 35569, 35566, 35565, 35567, 35568, 35571, 35572, 35574, 35576, 35584, 35581, 35580, 35582, 35583, 35586);\n";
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
ss << "cv_subrnr" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_SUBURNR ------------------------------------------------------------------
static InstructionDefinition cv_suburnr_rd_rs1_rs2 (
	ISA32_RV32IMACFDXCoreV,
	"cv_suburnr",
	(uint64_t) 0x8e00302b,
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

		cp.code() = std::string("//CV_SUBURNR\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 6092);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 35637);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 35592);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 35595, 35593, 35594);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 35636);\n";
cp.code() += "{ // block\n";
etiss_uint32 one = 1ULL;
cp.code() += "etiss_coverage_count(2, 35598, 35597);\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)(((etiss_uint32)((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] - *((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL])) + ((" + std::to_string(one) + "ULL << ((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0x1fULL)) >> 1ULL))) >> ((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0x1fULL);\n";
cp.code() += "etiss_coverage_count(30, 35635, 35601, 35600, 35634, 35627, 35624, 35611, 35608, 35604, 35603, 35607, 35606, 35609, 35622, 35619, 35612, 35618, 35615, 35614, 35616, 35617, 35620, 35621, 35623, 35625, 35633, 35630, 35629, 35631, 35632);\n";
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
ss << "cv_suburnr" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);
// clang-format on
