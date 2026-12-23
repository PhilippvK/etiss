// clang-format off
/**
 * Generated on Tue, 15 Dec 2026 14:43:40 +0100.
 *
 * This file contains the instruction behavior models of the OpenASIP_diss
 * instruction set for the RV32IMACFDOpenASIP_diss core architecture.
 */

#include "RV32IMACFDOpenASIP_dissArch.h"
#include "RV32IMACFDOpenASIP_dissFuncs.h"

using namespace etiss;
using namespace etiss::instr;

// AES283XOR -------------------------------------------------------------------
static InstructionDefinition aes283xor_rd_rs1 (
	ISA32_RV32IMACFDOpenASIP_diss,
	"aes283xor",
	(uint64_t) 0x00002b,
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

		cp.code() = std::string("//AES283XOR\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 2928);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 4491);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 4490, 4483, 4489, 4486, 4484, 4485, 4487);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 10387);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 10355);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 10358, 10356, 10357);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 10386);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_uint32 input = *((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL];\n";
cp.code() += "etiss_coverage_count(3, 10363, 10362, 10361);\n";
cp.code() += "etiss_uint32 temp = input << 1ULL;\n";
cp.code() += "etiss_coverage_count(4, 10368, 10367, 10365, 10366);\n";
cp.code() += "*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rd) + "ULL] = ((input >> 7ULL) == 1ULL) ? ((temp ^ 283ULL)) : (temp);\n";
cp.code() += "etiss_coverage_count(15, 10385, 10371, 10370, 10384, 10377, 10374, 10372, 10373, 10375, 10376, 10381, 10379, 10380, 10382, 10383);\n";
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
ss << "aes283xor" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// AES283XORB ------------------------------------------------------------------
static InstructionDefinition aes283xorb_rd_rs1 (
	ISA32_RV32IMACFDOpenASIP_diss,
	"aes283xorb",
	(uint64_t) 0x200002b,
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

		cp.code() = std::string("//AES283XORB\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 2937);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 4491);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 4490, 4483, 4489, 4486, 4484, 4485, 4487);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 10420);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 10388);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 10391, 10389, 10390);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 10419);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_uint32 input = *((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL];\n";
cp.code() += "etiss_coverage_count(3, 10396, 10395, 10394);\n";
cp.code() += "etiss_uint32 temp = input << 1ULL;\n";
cp.code() += "etiss_coverage_count(4, 10401, 10400, 10398, 10399);\n";
cp.code() += "*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rd) + "ULL] = ((input >> 8ULL) == 1ULL) ? ((temp ^ 283ULL)) : (temp);\n";
cp.code() += "etiss_coverage_count(15, 10418, 10404, 10403, 10417, 10410, 10407, 10405, 10406, 10408, 10409, 10414, 10412, 10413, 10415, 10416);\n";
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
ss << "aes283xorb" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// REFLECT8 --------------------------------------------------------------------
static InstructionDefinition reflect8_rd_rs1 (
	ISA32_RV32IMACFDOpenASIP_diss,
	"reflect8",
	(uint64_t) 0x400002b,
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

		cp.code() = std::string("//REFLECT8\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 2946);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 4491);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 4490, 4483, 4489, 4486, 4484, 4485, 4487);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 10436);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 10421);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 10424, 10422, 10423);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 10435);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rd) + "ULL] = RV32IMACFDOpenASIP_diss_reflect32(*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL]) >> 24ULL;\n";
cp.code() += "etiss_coverage_count(8, 10434, 10427, 10426, 10433, 10431, 10430, 10429, 10432);\n";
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
ss << "reflect8" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// REFLECT32 -------------------------------------------------------------------
static InstructionDefinition reflect32_rd_rs1 (
	ISA32_RV32IMACFDOpenASIP_diss,
	"reflect32",
	(uint64_t) 0x600002b,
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

		cp.code() = std::string("//REFLECT32\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 2955);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 4491);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 4490, 4483, 4489, 4486, 4484, 4485, 4487);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 10450);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 10437);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 10440, 10438, 10439);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 10449);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rd) + "ULL] = RV32IMACFDOpenASIP_diss_reflect32(*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL]);\n";
cp.code() += "etiss_coverage_count(6, 10448, 10443, 10442, 10447, 10446, 10445);\n";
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
ss << "reflect32" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// SHA256SIG0 ------------------------------------------------------------------
static InstructionDefinition sha256sig0_rd_rs1 (
	ISA32_RV32IMACFDOpenASIP_diss,
	"sha256sig0",
	(uint64_t) 0x800002b,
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

		cp.code() = std::string("//SHA256SIG0\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 2964);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 4491);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 4490, 4483, 4489, 4486, 4484, 4485, 4487);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 10478);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 10451);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 10454, 10452, 10453);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 10477);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rd) + "ULL] = RV32IMACFDOpenASIP_diss_rotr32(*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL], 7ULL) ^ RV32IMACFDOpenASIP_diss_rotr32(*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL], 18ULL) ^ (*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL] >> 3ULL);\n";
cp.code() += "etiss_coverage_count(18, 10476, 10457, 10456, 10475, 10468, 10462, 10460, 10459, 10461, 10467, 10465, 10464, 10466, 10473, 10471, 10470, 10472, 10474);\n";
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
ss << "sha256sig0" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// SHA256SIG1 ------------------------------------------------------------------
static InstructionDefinition sha256sig1_rd_rs1 (
	ISA32_RV32IMACFDOpenASIP_diss,
	"sha256sig1",
	(uint64_t) 0xa00002b,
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

		cp.code() = std::string("//SHA256SIG1\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 2973);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 4491);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 4490, 4483, 4489, 4486, 4484, 4485, 4487);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 10506);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 10479);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 10482, 10480, 10481);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 10505);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rd) + "ULL] = RV32IMACFDOpenASIP_diss_rotr32(*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL], 17ULL) ^ RV32IMACFDOpenASIP_diss_rotr32(*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL], 19ULL) ^ (*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL] >> 10ULL);\n";
cp.code() += "etiss_coverage_count(18, 10504, 10485, 10484, 10503, 10496, 10490, 10488, 10487, 10489, 10495, 10493, 10492, 10494, 10501, 10499, 10498, 10500, 10502);\n";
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
ss << "sha256sig1" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// SHA256SUM0 ------------------------------------------------------------------
static InstructionDefinition sha256sum0_rd_rs1 (
	ISA32_RV32IMACFDOpenASIP_diss,
	"sha256sum0",
	(uint64_t) 0xc00002b,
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

		cp.code() = std::string("//SHA256SUM0\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 2982);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 4491);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 4490, 4483, 4489, 4486, 4484, 4485, 4487);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 10533);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 10507);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 10510, 10508, 10509);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 10532);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rd) + "ULL] = RV32IMACFDOpenASIP_diss_rotr32(*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL], 2ULL) ^ RV32IMACFDOpenASIP_diss_rotr32(*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL], 13ULL) ^ RV32IMACFDOpenASIP_diss_rotr32(*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL], 22ULL);\n";
cp.code() += "etiss_coverage_count(17, 10531, 10513, 10512, 10530, 10524, 10518, 10516, 10515, 10517, 10523, 10521, 10520, 10522, 10529, 10527, 10526, 10528);\n";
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
ss << "sha256sum0" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// SHA256SUM1 ------------------------------------------------------------------
static InstructionDefinition sha256sum1_rd_rs1 (
	ISA32_RV32IMACFDOpenASIP_diss,
	"sha256sum1",
	(uint64_t) 0xe00002b,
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

		cp.code() = std::string("//SHA256SUM1\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 2991);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 4491);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 4490, 4483, 4489, 4486, 4484, 4485, 4487);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 10560);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 10534);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 10537, 10535, 10536);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 10559);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rd) + "ULL] = RV32IMACFDOpenASIP_diss_rotr32(*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL], 6ULL) ^ RV32IMACFDOpenASIP_diss_rotr32(*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL], 11ULL) ^ RV32IMACFDOpenASIP_diss_rotr32(*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL], 25ULL);\n";
cp.code() += "etiss_coverage_count(17, 10558, 10540, 10539, 10557, 10551, 10545, 10543, 10542, 10544, 10550, 10548, 10547, 10549, 10556, 10554, 10553, 10555);\n";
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
ss << "sha256sum1" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// SHA256SIG0B -----------------------------------------------------------------
static InstructionDefinition sha256sig0b_rd_rs1 (
	ISA32_RV32IMACFDOpenASIP_diss,
	"sha256sig0b",
	(uint64_t) 0x1000002b,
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

		cp.code() = std::string("//SHA256SIG0B\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 3000);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 4491);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 4490, 4483, 4489, 4486, 4484, 4485, 4487);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 10588);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 10561);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 10564, 10562, 10563);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 10587);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rd) + "ULL] = RV32IMACFDOpenASIP_diss_rotl32(*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL], 25ULL) ^ RV32IMACFDOpenASIP_diss_rotl32(*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL], 14ULL) ^ (*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL] >> 3ULL);\n";
cp.code() += "etiss_coverage_count(18, 10586, 10567, 10566, 10585, 10578, 10572, 10570, 10569, 10571, 10577, 10575, 10574, 10576, 10583, 10581, 10580, 10582, 10584);\n";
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
ss << "sha256sig0b" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// SHA256SIG1B -----------------------------------------------------------------
static InstructionDefinition sha256sig1b_rd_rs1 (
	ISA32_RV32IMACFDOpenASIP_diss,
	"sha256sig1b",
	(uint64_t) 0x1200002b,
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

		cp.code() = std::string("//SHA256SIG1B\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 3009);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 4491);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 4490, 4483, 4489, 4486, 4484, 4485, 4487);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 10616);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 10589);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 10592, 10590, 10591);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 10615);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rd) + "ULL] = RV32IMACFDOpenASIP_diss_rotl32(*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL], 15ULL) ^ RV32IMACFDOpenASIP_diss_rotl32(*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL], 13ULL) ^ (*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL] >> 10ULL);\n";
cp.code() += "etiss_coverage_count(18, 10614, 10595, 10594, 10613, 10606, 10600, 10598, 10597, 10599, 10605, 10603, 10602, 10604, 10611, 10609, 10608, 10610, 10612);\n";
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
ss << "sha256sig1b" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// SHA256SUM0B -----------------------------------------------------------------
static InstructionDefinition sha256sum0b_rd_rs1 (
	ISA32_RV32IMACFDOpenASIP_diss,
	"sha256sum0b",
	(uint64_t) 0x1400000b,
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

		cp.code() = std::string("//SHA256SUM0B\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 3018);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 4491);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 4490, 4483, 4489, 4486, 4484, 4485, 4487);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 10643);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 10617);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 10620, 10618, 10619);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 10642);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rd) + "ULL] = RV32IMACFDOpenASIP_diss_rotl32(*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL], 30ULL) ^ RV32IMACFDOpenASIP_diss_rotl32(*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL], 19ULL) ^ RV32IMACFDOpenASIP_diss_rotl32(*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL], 10ULL);\n";
cp.code() += "etiss_coverage_count(17, 10641, 10623, 10622, 10640, 10634, 10628, 10626, 10625, 10627, 10633, 10631, 10630, 10632, 10639, 10637, 10636, 10638);\n";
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
ss << "sha256sum0b" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// SHA256SUM1B -----------------------------------------------------------------
static InstructionDefinition sha256sum1b_rd_rs1 (
	ISA32_RV32IMACFDOpenASIP_diss,
	"sha256sum1b",
	(uint64_t) 0x1600002b,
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

		cp.code() = std::string("//SHA256SUM1B\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 3027);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 4491);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 4490, 4483, 4489, 4486, 4484, 4485, 4487);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 10670);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 10644);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 10647, 10645, 10646);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 10669);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rd) + "ULL] = RV32IMACFDOpenASIP_diss_rotl32(*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL], 26ULL) ^ RV32IMACFDOpenASIP_diss_rotl32(*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL], 21ULL) ^ RV32IMACFDOpenASIP_diss_rotl32(*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL], 7ULL);\n";
cp.code() += "etiss_coverage_count(17, 10668, 10650, 10649, 10667, 10661, 10655, 10653, 10652, 10654, 10660, 10658, 10657, 10659, 10666, 10664, 10663, 10665);\n";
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
ss << "sha256sum1b" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// ROTL32 ----------------------------------------------------------------------
static InstructionDefinition rotl32_rd_rs1_rs2 (
	ISA32_RV32IMACFDOpenASIP_diss,
	"rotl32",
	(uint64_t) 0x2000002b,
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

		cp.code() = std::string("//ROTL32\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 3037);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 4491);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 4490, 4483, 4489, 4486, 4484, 4485, 4487);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 10690);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 10671);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 10674, 10672, 10673);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 10689);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rd) + "ULL] = RV32IMACFDOpenASIP_diss_rotl32(*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL], ((*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0x1fULL));\n";
cp.code() += "etiss_coverage_count(11, 10688, 10677, 10676, 10687, 10680, 10679, 10686, 10683, 10682, 10684, 10685);\n";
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
ss << "rotl32" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// ROTR32 ----------------------------------------------------------------------
static InstructionDefinition rotr32_rd_rs1_rs2 (
	ISA32_RV32IMACFDOpenASIP_diss,
	"rotr32",
	(uint64_t) 0x2200002b,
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

		cp.code() = std::string("//ROTR32\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 3047);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 4491);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 4490, 4483, 4489, 4486, 4484, 4485, 4487);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 10710);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 10691);\n";
if (rd != 0LL) { // conditional
cp.code() += "etiss_coverage_count(3, 10694, 10692, 10693);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 10709);\n";
cp.code() += "{ // block\n";
cp.code() += "*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rd) + "ULL] = RV32IMACFDOpenASIP_diss_rotr32(*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs1) + "ULL], ((*((RV32IMACFDOpenASIP_diss*)cpu)->X[" + std::to_string(rs2) + "ULL]) & 0x1fULL));\n";
cp.code() += "etiss_coverage_count(11, 10708, 10697, 10696, 10707, 10700, 10699, 10706, 10703, 10702, 10704, 10705);\n";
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
ss << "rotr32" << " # " << ba << (" [rd=" + std::to_string(rd) + " | rs1=" + std::to_string(rs1) + " | rs2=" + std::to_string(rs2) + "]");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);
// clang-format on
