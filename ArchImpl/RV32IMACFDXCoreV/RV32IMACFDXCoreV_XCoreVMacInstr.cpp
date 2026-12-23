// clang-format off
/**
 * Generated on Wed, 16 Dec 2026 20:51:03 +0100.
 *
 * This file contains the instruction behavior models of the XCoreVMac
 * instruction set for the RV32IMACFDXCoreV core architecture.
 */

#include "RV32IMACFDXCoreVArch.h"
#include "RV32IMACFDXCoreVFuncs.h"

using namespace etiss;
using namespace etiss::instr;

// CV_MAC ----------------------------------------------------------------------
static InstructionDefinition cv_mac_rd_rs1_rs2 (
	ISA32_RV32IMACFDXCoreV,
	"cv_mac",
	(uint64_t) 0x9000302b,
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

		cp.code() = std::string("//CV_MAC\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 6370);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 36583);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 36555);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 36558, 36556, 36557);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 36582);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)((((((etiss_int64)((etiss_int32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL])) * (etiss_int64)((etiss_int32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]))) + (etiss_int32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL]))) & 0xffffffffULL));\n";
cp.code() += "etiss_coverage_count(19, 36582, 36561, 36560, 36581, 36579, 36575, 36570, 36565, 36564, 36563, 36569, 36568, 36567, 36574, 36573, 36572, 36576, 36577, 36578);\n";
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
ss << "cv_mac" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_MSU ----------------------------------------------------------------------
static InstructionDefinition cv_msu_rd_rs1_rs2 (
	ISA32_RV32IMACFDXCoreV,
	"cv_msu",
	(uint64_t) 0x9200302b,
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

		cp.code() = std::string("//CV_MSU\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 6380);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 36609);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 36584);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 36587, 36585, 36586);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 36608);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)(((etiss_int32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL]) - ((etiss_int64)((etiss_int32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL])) * (etiss_int64)((etiss_int32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL])))));\n";
cp.code() += "etiss_coverage_count(16, 36608, 36590, 36589, 36607, 36604, 36594, 36593, 36592, 36603, 36598, 36597, 36596, 36602, 36601, 36600, 36605);\n";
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
ss << "cv_msu" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_MULUN --------------------------------------------------------------------
static InstructionDefinition cv_mulun_rd_rs1_rs2_Is3 (
	ISA32_RV32IMACFDXCoreV,
	"cv_mulun",
	(uint64_t) 0x00505b,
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_MULUN\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 6392);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 36641);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_uint32 result = ((etiss_uint32)((etiss_uint16)(((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) & 0xffffULL))) * (etiss_uint32)((etiss_uint16)(((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0xffffULL))));\n";
cp.code() += "etiss_coverage_count(14, 36626, 36625, 36617, 36616, 36613, 36612, 36614, 36615, 36624, 36623, 36620, 36619, 36621, 36622);\n";
cp.code() += "etiss_coverage_count(1, 36627);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 36630, 36628, 36629);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 36640);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)((result >> " + std::to_string(Is3) + "ULL));\n";
cp.code() += "etiss_coverage_count(8, 36640, 36633, 36632, 36639, 36636, 36634, 36635, 36637);\n";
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_mulun" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + " | Is3=" + std::to_string(Is3) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_MULHHUN ------------------------------------------------------------------
static InstructionDefinition cv_mulhhun_rd_rs1_rs2_Is3 (
	ISA32_RV32IMACFDXCoreV,
	"cv_mulhhun",
	(uint64_t) 0x4000505b,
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_MULHHUN\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 6404);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 36673);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_uint32 result = ((etiss_uint32)((etiss_uint16)((((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) >> (16ULL)) & 0xffffULL))) * (etiss_uint32)((etiss_uint16)((((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) >> (16ULL)) & 0xffffULL))));\n";
cp.code() += "etiss_coverage_count(14, 36658, 36657, 36649, 36648, 36645, 36644, 36646, 36647, 36656, 36655, 36652, 36651, 36653, 36654);\n";
cp.code() += "etiss_coverage_count(1, 36659);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 36662, 36660, 36661);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 36672);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)((result >> " + std::to_string(Is3) + "ULL));\n";
cp.code() += "etiss_coverage_count(8, 36672, 36665, 36664, 36671, 36668, 36666, 36667, 36669);\n";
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_mulhhun" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + " | Is3=" + std::to_string(Is3) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_MULSN --------------------------------------------------------------------
static InstructionDefinition cv_mulsn_rd_rs1_rs2_Is3 (
	ISA32_RV32IMACFDXCoreV,
	"cv_mulsn",
	(uint64_t) 0x00405b,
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_MULSN\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 6416);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 36705);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_int32 result = ((etiss_int32)((etiss_int16)(((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) & 0xffffULL))) * (etiss_int32)((etiss_int16)(((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0xffffULL))));\n";
cp.code() += "etiss_coverage_count(14, 36690, 36689, 36681, 36680, 36677, 36676, 36678, 36679, 36688, 36687, 36684, 36683, 36685, 36686);\n";
cp.code() += "etiss_coverage_count(1, 36691);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 36694, 36692, 36693);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 36704);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)((result >> " + std::to_string(Is3) + "ULL));\n";
cp.code() += "etiss_coverage_count(8, 36704, 36697, 36696, 36703, 36700, 36698, 36699, 36701);\n";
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_mulsn" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + " | Is3=" + std::to_string(Is3) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_MULHHSN ------------------------------------------------------------------
static InstructionDefinition cv_mulhhsn_rd_rs1_rs2_Is3 (
	ISA32_RV32IMACFDXCoreV,
	"cv_mulhhsn",
	(uint64_t) 0x4000405b,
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_MULHHSN\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 6428);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 36737);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_int32 result = ((etiss_int32)((etiss_int16)((((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) >> (16ULL)) & 0xffffULL))) * (etiss_int32)((etiss_int16)((((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) >> (16ULL)) & 0xffffULL))));\n";
cp.code() += "etiss_coverage_count(14, 36722, 36721, 36713, 36712, 36709, 36708, 36710, 36711, 36720, 36719, 36716, 36715, 36717, 36718);\n";
cp.code() += "etiss_coverage_count(1, 36723);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 36726, 36724, 36725);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 36736);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)((result >> " + std::to_string(Is3) + "ULL));\n";
cp.code() += "etiss_coverage_count(8, 36736, 36729, 36728, 36735, 36732, 36730, 36731, 36733);\n";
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_mulhhsn" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + " | Is3=" + std::to_string(Is3) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_MULURN -------------------------------------------------------------------
static InstructionDefinition cv_mulurn_rd_rs1_rs2_Is3 (
	ISA32_RV32IMACFDXCoreV,
	"cv_mulurn",
	(uint64_t) 0x8000505b,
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_MULURN\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 6440);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 36787);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_uint32 result = ((etiss_uint32)((etiss_uint16)(((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) & 0xffffULL))) * (etiss_uint32)((etiss_uint16)(((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0xffffULL))));\n";
cp.code() += "etiss_coverage_count(14, 36754, 36753, 36745, 36744, 36741, 36740, 36742, 36743, 36752, 36751, 36748, 36747, 36749, 36750);\n";
etiss_uint32 rounding = ((etiss_uint32)(1ULL) << Is3) >> 1ULL;
cp.code() += "etiss_coverage_count(8, 36764, 36763, 36760, 36758, 36756, 36759, 36761, 36762);\n";
cp.code() += "result = (etiss_uint32)((result + " + std::to_string(rounding) + "ULL));\n";
cp.code() += "etiss_coverage_count(7, 36772, 36765, 36771, 36768, 36766, 36767, 36769);\n";
cp.code() += "etiss_coverage_count(1, 36773);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 36776, 36774, 36775);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 36786);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)((result >> " + std::to_string(Is3) + "ULL));\n";
cp.code() += "etiss_coverage_count(8, 36786, 36779, 36778, 36785, 36782, 36780, 36781, 36783);\n";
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_mulurn" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + " | Is3=" + std::to_string(Is3) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_MULHHURN -----------------------------------------------------------------
static InstructionDefinition cv_mulhhurn_rd_rs1_rs2_Is3 (
	ISA32_RV32IMACFDXCoreV,
	"cv_mulhhurn",
	(uint64_t) 0xc000505b,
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_MULHHURN\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 6452);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 36837);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_uint32 result = ((etiss_uint32)((etiss_uint16)((((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) >> (16ULL)) & 0xffffULL))) * (etiss_uint32)((etiss_uint16)((((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) >> (16ULL)) & 0xffffULL))));\n";
cp.code() += "etiss_coverage_count(14, 36804, 36803, 36795, 36794, 36791, 36790, 36792, 36793, 36802, 36801, 36798, 36797, 36799, 36800);\n";
etiss_uint32 rounding = ((etiss_uint32)(1ULL) << Is3) >> 1ULL;
cp.code() += "etiss_coverage_count(8, 36814, 36813, 36810, 36808, 36806, 36809, 36811, 36812);\n";
cp.code() += "result = (etiss_uint32)((result + " + std::to_string(rounding) + "ULL));\n";
cp.code() += "etiss_coverage_count(7, 36822, 36815, 36821, 36818, 36816, 36817, 36819);\n";
cp.code() += "etiss_coverage_count(1, 36823);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 36826, 36824, 36825);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 36836);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)((result >> " + std::to_string(Is3) + "ULL));\n";
cp.code() += "etiss_coverage_count(8, 36836, 36829, 36828, 36835, 36832, 36830, 36831, 36833);\n";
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_mulhhurn" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + " | Is3=" + std::to_string(Is3) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_MULSRN -------------------------------------------------------------------
static InstructionDefinition cv_mulsrn_rd_rs1_rs2_Is3 (
	ISA32_RV32IMACFDXCoreV,
	"cv_mulsrn",
	(uint64_t) 0x8000405b,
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_MULSRN\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 6464);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 36887);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_int32 result = ((etiss_int32)((etiss_int16)(((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) & 0xffffULL))) * (etiss_int32)((etiss_int16)(((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0xffffULL))));\n";
cp.code() += "etiss_coverage_count(14, 36854, 36853, 36845, 36844, 36841, 36840, 36842, 36843, 36852, 36851, 36848, 36847, 36849, 36850);\n";
etiss_uint32 rounding = ((etiss_uint32)(1ULL) << Is3) >> 1ULL;
cp.code() += "etiss_coverage_count(8, 36864, 36863, 36860, 36858, 36856, 36859, 36861, 36862);\n";
cp.code() += "result = (etiss_int32)((result + " + std::to_string(rounding) + "ULL));\n";
cp.code() += "etiss_coverage_count(7, 36872, 36865, 36871, 36868, 36866, 36867, 36869);\n";
cp.code() += "etiss_coverage_count(1, 36873);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 36876, 36874, 36875);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 36886);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)((result >> " + std::to_string(Is3) + "ULL));\n";
cp.code() += "etiss_coverage_count(8, 36886, 36879, 36878, 36885, 36882, 36880, 36881, 36883);\n";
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_mulsrn" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + " | Is3=" + std::to_string(Is3) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_MULHHSRN -----------------------------------------------------------------
static InstructionDefinition cv_mulhhsrn_rd_rs1_rs2_Is3 (
	ISA32_RV32IMACFDXCoreV,
	"cv_mulhhsrn",
	(uint64_t) 0xc000405b,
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_MULHHSRN\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 6476);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 36937);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_int32 result = ((etiss_int32)((etiss_int16)((((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) >> (16ULL)) & 0xffffULL))) * (etiss_int32)((etiss_int16)((((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) >> (16ULL)) & 0xffffULL))));\n";
cp.code() += "etiss_coverage_count(14, 36904, 36903, 36895, 36894, 36891, 36890, 36892, 36893, 36902, 36901, 36898, 36897, 36899, 36900);\n";
etiss_uint32 rounding = ((etiss_uint32)(1ULL) << Is3) >> 1ULL;
cp.code() += "etiss_coverage_count(8, 36914, 36913, 36910, 36908, 36906, 36909, 36911, 36912);\n";
cp.code() += "result = (etiss_int32)((result + " + std::to_string(rounding) + "ULL));\n";
cp.code() += "etiss_coverage_count(7, 36922, 36915, 36921, 36918, 36916, 36917, 36919);\n";
cp.code() += "etiss_coverage_count(1, 36923);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 36926, 36924, 36925);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 36936);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)((result >> " + std::to_string(Is3) + "ULL));\n";
cp.code() += "etiss_coverage_count(8, 36936, 36929, 36928, 36935, 36932, 36930, 36931, 36933);\n";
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_mulhhsrn" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + " | Is3=" + std::to_string(Is3) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_MACUN --------------------------------------------------------------------
static InstructionDefinition cv_macun_rd_rs1_rs2_Is3 (
	ISA32_RV32IMACFDXCoreV,
	"cv_macun",
	(uint64_t) 0x00705b,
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_MACUN\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 6488);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 36980);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_uint32 result = ((etiss_uint32)((etiss_uint16)(((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) & 0xffffULL))) * (etiss_uint32)((etiss_uint16)(((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0xffffULL))));\n";
cp.code() += "etiss_coverage_count(14, 36954, 36953, 36945, 36944, 36941, 36940, 36942, 36943, 36952, 36951, 36948, 36947, 36949, 36950);\n";
cp.code() += "result = (etiss_uint32)((result + (etiss_uint32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL])));\n";
cp.code() += "etiss_coverage_count(9, 36965, 36955, 36964, 36961, 36956, 36960, 36959, 36958, 36962);\n";
cp.code() += "etiss_coverage_count(1, 36966);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 36969, 36967, 36968);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 36979);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)((result >> " + std::to_string(Is3) + "ULL));\n";
cp.code() += "etiss_coverage_count(8, 36979, 36972, 36971, 36978, 36975, 36973, 36974, 36976);\n";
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_macun" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + " | Is3=" + std::to_string(Is3) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_MACHHUN ------------------------------------------------------------------
static InstructionDefinition cv_machhun_rd_rs1_rs2_Is3 (
	ISA32_RV32IMACFDXCoreV,
	"cv_machhun",
	(uint64_t) 0x4000705b,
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_MACHHUN\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 6500);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 37023);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_uint32 result = ((etiss_uint32)((etiss_uint16)((((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) >> (16ULL)) & 0xffffULL))) * (etiss_uint32)((etiss_uint16)((((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) >> (16ULL)) & 0xffffULL))));\n";
cp.code() += "etiss_coverage_count(14, 36997, 36996, 36988, 36987, 36984, 36983, 36985, 36986, 36995, 36994, 36991, 36990, 36992, 36993);\n";
cp.code() += "result = (etiss_uint32)((result + (etiss_uint32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL])));\n";
cp.code() += "etiss_coverage_count(9, 37008, 36998, 37007, 37004, 36999, 37003, 37002, 37001, 37005);\n";
cp.code() += "etiss_coverage_count(1, 37009);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 37012, 37010, 37011);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 37022);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)((result >> " + std::to_string(Is3) + "ULL));\n";
cp.code() += "etiss_coverage_count(8, 37022, 37015, 37014, 37021, 37018, 37016, 37017, 37019);\n";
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_machhun" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + " | Is3=" + std::to_string(Is3) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_MACSN --------------------------------------------------------------------
static InstructionDefinition cv_macsn_rd_rs1_rs2_Is3 (
	ISA32_RV32IMACFDXCoreV,
	"cv_macsn",
	(uint64_t) 0x00605b,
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_MACSN\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 6512);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 37066);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_int32 result = ((etiss_int32)((etiss_int16)(((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) & 0xffffULL))) * (etiss_int32)((etiss_int16)(((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0xffffULL))));\n";
cp.code() += "etiss_coverage_count(14, 37040, 37039, 37031, 37030, 37027, 37026, 37028, 37029, 37038, 37037, 37034, 37033, 37035, 37036);\n";
cp.code() += "result = (etiss_int32)((result + (etiss_int32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL])));\n";
cp.code() += "etiss_coverage_count(9, 37051, 37041, 37050, 37047, 37042, 37046, 37045, 37044, 37048);\n";
cp.code() += "etiss_coverage_count(1, 37052);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 37055, 37053, 37054);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 37065);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)((result >> " + std::to_string(Is3) + "ULL));\n";
cp.code() += "etiss_coverage_count(8, 37065, 37058, 37057, 37064, 37061, 37059, 37060, 37062);\n";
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_macsn" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + " | Is3=" + std::to_string(Is3) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_MACHHSN ------------------------------------------------------------------
static InstructionDefinition cv_machhsn_rd_rs1_rs2_Is3 (
	ISA32_RV32IMACFDXCoreV,
	"cv_machhsn",
	(uint64_t) 0x4000605b,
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_MACHHSN\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 6524);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 37109);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_int32 result = ((etiss_int32)((etiss_int16)((((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) >> (16ULL)) & 0xffffULL))) * (etiss_int32)((etiss_int16)((((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) >> (16ULL)) & 0xffffULL))));\n";
cp.code() += "etiss_coverage_count(14, 37083, 37082, 37074, 37073, 37070, 37069, 37071, 37072, 37081, 37080, 37077, 37076, 37078, 37079);\n";
cp.code() += "result = (etiss_int32)((result + (etiss_int32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL])));\n";
cp.code() += "etiss_coverage_count(9, 37094, 37084, 37093, 37090, 37085, 37089, 37088, 37087, 37091);\n";
cp.code() += "etiss_coverage_count(1, 37095);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 37098, 37096, 37097);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 37108);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)((result >> " + std::to_string(Is3) + "ULL));\n";
cp.code() += "etiss_coverage_count(8, 37108, 37101, 37100, 37107, 37104, 37102, 37103, 37105);\n";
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_machhsn" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + " | Is3=" + std::to_string(Is3) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_MACURN -------------------------------------------------------------------
static InstructionDefinition cv_macurn_rd_rs1_rs2_Is3 (
	ISA32_RV32IMACFDXCoreV,
	"cv_macurn",
	(uint64_t) 0x8000705b,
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_MACURN\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 6536);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 37170);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_uint32 result = ((etiss_uint32)((etiss_uint16)(((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) & 0xffffULL))) * (etiss_uint32)((etiss_uint16)(((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0xffffULL))));\n";
cp.code() += "etiss_coverage_count(14, 37126, 37125, 37117, 37116, 37113, 37112, 37114, 37115, 37124, 37123, 37120, 37119, 37121, 37122);\n";
cp.code() += "result = (etiss_uint32)((result + (etiss_uint32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL])));\n";
cp.code() += "etiss_coverage_count(9, 37137, 37127, 37136, 37133, 37128, 37132, 37131, 37130, 37134);\n";
etiss_uint32 rounding = ((etiss_uint32)(1ULL) << Is3) >> 1ULL;
cp.code() += "etiss_coverage_count(8, 37147, 37146, 37143, 37141, 37139, 37142, 37144, 37145);\n";
cp.code() += "result = (etiss_uint32)((result + " + std::to_string(rounding) + "ULL));\n";
cp.code() += "etiss_coverage_count(7, 37155, 37148, 37154, 37151, 37149, 37150, 37152);\n";
cp.code() += "etiss_coverage_count(1, 37156);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 37159, 37157, 37158);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 37169);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)((result >> " + std::to_string(Is3) + "ULL));\n";
cp.code() += "etiss_coverage_count(8, 37169, 37162, 37161, 37168, 37165, 37163, 37164, 37166);\n";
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_macurn" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + " | Is3=" + std::to_string(Is3) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_MACHHURN -----------------------------------------------------------------
static InstructionDefinition cv_machhurn_rd_rs1_rs2_Is3 (
	ISA32_RV32IMACFDXCoreV,
	"cv_machhurn",
	(uint64_t) 0xc000705b,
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_MACHHURN\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 6548);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 37231);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_uint32 result = ((etiss_uint32)((etiss_uint16)((((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) >> (16ULL)) & 0xffffULL))) * (etiss_uint32)((etiss_uint16)((((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) >> (16ULL)) & 0xffffULL))));\n";
cp.code() += "etiss_coverage_count(14, 37187, 37186, 37178, 37177, 37174, 37173, 37175, 37176, 37185, 37184, 37181, 37180, 37182, 37183);\n";
cp.code() += "result = (etiss_uint32)((result + (etiss_uint32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL])));\n";
cp.code() += "etiss_coverage_count(9, 37198, 37188, 37197, 37194, 37189, 37193, 37192, 37191, 37195);\n";
etiss_uint32 rounding = ((etiss_uint32)(1ULL) << Is3) >> 1ULL;
cp.code() += "etiss_coverage_count(8, 37208, 37207, 37204, 37202, 37200, 37203, 37205, 37206);\n";
cp.code() += "result = (etiss_uint32)((result + " + std::to_string(rounding) + "ULL));\n";
cp.code() += "etiss_coverage_count(7, 37216, 37209, 37215, 37212, 37210, 37211, 37213);\n";
cp.code() += "etiss_coverage_count(1, 37217);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 37220, 37218, 37219);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 37230);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)((result >> " + std::to_string(Is3) + "ULL));\n";
cp.code() += "etiss_coverage_count(8, 37230, 37223, 37222, 37229, 37226, 37224, 37225, 37227);\n";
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_machhurn" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + " | Is3=" + std::to_string(Is3) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_MACSRN -------------------------------------------------------------------
static InstructionDefinition cv_macsrn_rd_rs1_rs2_Is3 (
	ISA32_RV32IMACFDXCoreV,
	"cv_macsrn",
	(uint64_t) 0x8000605b,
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_MACSRN\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 6560);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 37292);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_int32 result = ((etiss_int32)((etiss_int16)(((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) & 0xffffULL))) * (etiss_int32)((etiss_int16)(((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0xffffULL))));\n";
cp.code() += "etiss_coverage_count(14, 37248, 37247, 37239, 37238, 37235, 37234, 37236, 37237, 37246, 37245, 37242, 37241, 37243, 37244);\n";
cp.code() += "result = (etiss_int32)((result + (etiss_int32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL])));\n";
cp.code() += "etiss_coverage_count(9, 37259, 37249, 37258, 37255, 37250, 37254, 37253, 37252, 37256);\n";
etiss_uint32 rounding = ((etiss_uint32)(1ULL) << Is3) >> 1ULL;
cp.code() += "etiss_coverage_count(8, 37269, 37268, 37265, 37263, 37261, 37264, 37266, 37267);\n";
cp.code() += "result = (etiss_int32)((result + " + std::to_string(rounding) + "ULL));\n";
cp.code() += "etiss_coverage_count(7, 37277, 37270, 37276, 37273, 37271, 37272, 37274);\n";
cp.code() += "etiss_coverage_count(1, 37278);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 37281, 37279, 37280);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 37291);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)((result >> " + std::to_string(Is3) + "ULL));\n";
cp.code() += "etiss_coverage_count(8, 37291, 37284, 37283, 37290, 37287, 37285, 37286, 37288);\n";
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_macsrn" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + " | Is3=" + std::to_string(Is3) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// CV_MACHHSRN -----------------------------------------------------------------
static InstructionDefinition cv_machhsrn_rd_rs1_rs2_Is3 (
	ISA32_RV32IMACFDXCoreV,
	"cv_machhsrn",
	(uint64_t) 0xc000605b,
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//CV_MACHHSRN\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 6572);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 8132);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 8131, 8124, 8130, 8127, 8125, 8126, 8128);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 37353);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_int32 result = ((etiss_int32)((etiss_int16)((((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs1) + "ULL]) >> (16ULL)) & 0xffffULL))) * (etiss_int32)((etiss_int16)((((*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rs2) + "ULL]) >> (16ULL)) & 0xffffULL))));\n";
cp.code() += "etiss_coverage_count(14, 37309, 37308, 37300, 37299, 37296, 37295, 37297, 37298, 37307, 37306, 37303, 37302, 37304, 37305);\n";
cp.code() += "result = (etiss_int32)((result + (etiss_int32)(*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL])));\n";
cp.code() += "etiss_coverage_count(9, 37320, 37310, 37319, 37316, 37311, 37315, 37314, 37313, 37317);\n";
etiss_uint32 rounding = ((etiss_uint32)(1ULL) << Is3) >> 1ULL;
cp.code() += "etiss_coverage_count(8, 37330, 37329, 37326, 37324, 37322, 37325, 37327, 37328);\n";
cp.code() += "result = (etiss_int32)((result + " + std::to_string(rounding) + "ULL));\n";
cp.code() += "etiss_coverage_count(7, 37338, 37331, 37337, 37334, 37332, 37333, 37335);\n";
cp.code() += "etiss_coverage_count(1, 37339);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 37342, 37340, 37341);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 37352);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDXCoreV*)cpu)->X[" + std::to_string(rd) + "ULL] = (etiss_uint32)((result >> " + std::to_string(Is3) + "ULL));\n";
cp.code() += "etiss_coverage_count(8, 37352, 37345, 37344, 37351, 37348, 37346, 37347, 37349);\n";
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
etiss_uint8 Is3 = 0;
static BitArrayRange R_Is3_0(29, 25);
Is3 += R_Is3_0.read(ba) << 0;

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "cv_machhsrn" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + " | Is3=" + std::to_string(Is3) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);
// clang-format on
