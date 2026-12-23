// clang-format off
/**
 * Generated on Tue, 15 Dec 2026 14:43:40 +0100.
 *
 * This file contains the instruction behavior models of the tum_ret
 * instruction set for the RV32IMACFDOpenASIP_diss core architecture.
 */

#include "RV32IMACFDOpenASIP_dissArch.h"
#include "RV32IMACFDOpenASIP_dissFuncs.h"

using namespace etiss;
using namespace etiss::instr;

// ECALL -----------------------------------------------------------------------
static InstructionDefinition ecall_ (
	ISA32_RV32IMACFDOpenASIP_diss,
	"ecall",
	(uint64_t) 0x000073,
	(uint64_t) 0xffffffff,
	[] (BitArray & ba,etiss::CodeSet & cs,InstructionContext & ic)
	{

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------
// NOLINTBEGIN(clang-diagnostic-unused-but-set-variable)

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//ECALL\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 3360);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 4491);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 4490, 4483, 4489, 4486, 4484, 4485, 4487);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 11052);\n";
cp.code() += "{ // block\n";
{ // procedure
cp.code() += "{ // procedure\n";
cp.code() += "RV32IMACFDOpenASIP_diss_raise(cpu, system, plugin_pointers, 0LL, (etiss_uint32)((8ULL + ((RV32IMACFDOpenASIP_diss*)cpu)->PRIV)));\n";
cp.code() += "etiss_coverage_count(6, 11051, 11044, 11050, 11047, 11046, 11048);\n";
cp.code() += "goto instr_exit_" + std::to_string(ic.current_address_) + ";\n";
cp.code() += "} // procedure\n";
} // procedure
cp.code() += "} // block\n";
} // block
cp.code() += "instr_exit_" + std::to_string(ic.current_address_) + ":\n";
cp.code() += "cpu->instructionPointer = cpu->nextPc;\n";
// -----------------------------------------------------------------------------
		cp.getAffectedRegisters().add("instructionPointer", 32);
	}
	{
		CodePart & cp = cs.append(CodePart::APPENDEDRETURNINGREQUIRED);

		cp.code() = std::string("//ECALL\n");

// -----------------------------------------------------------------------------
cp.code() += "return cpu->exception;\n";
// -----------------------------------------------------------------------------
	}

		return true;
	},
	0,
	[] (BitArray & ba, Instruction & instr)
	{
// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "ecall" << " # " << ba << (" []");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// MRET ------------------------------------------------------------------------
static InstructionDefinition mret_ (
	ISA32_RV32IMACFDOpenASIP_diss,
	"mret",
	(uint64_t) 0x30200073,
	(uint64_t) 0xffffffff,
	[] (BitArray & ba,etiss::CodeSet & cs,InstructionContext & ic)
	{

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------
// NOLINTBEGIN(clang-diagnostic-unused-but-set-variable)

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//MRET\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 3347);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 4491);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 4490, 4483, 4489, 4486, 4484, 4485, 4487);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 10978);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 10902);\n";
cp.code() += "if (((RV32IMACFDOpenASIP_diss*)cpu)->PRIV < 3ULL) { // conditional\n";
cp.code() += "etiss_coverage_count(2, 10905, 10903);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 10908);\n";
cp.code() += "{ // block\n";
{ // procedure
cp.code() += "{ // procedure\n";
cp.code() += "RV32IMACFDOpenASIP_diss_raise(cpu, system, plugin_pointers, 0LL, 2ULL);\n";
cp.code() += "etiss_coverage_count(2, 10908, 10906);\n";
cp.code() += "goto instr_exit_" + std::to_string(ic.current_address_) + ";\n";
cp.code() += "} // procedure\n";
} // procedure
cp.code() += "} // block\n";
} // block
cp.code() += "} // conditional\n";
cp.code() += "cpu->nextPc = *((RV32IMACFDOpenASIP_diss*)cpu)->CSR[833ULL];\n";
cp.code() += "etiss_coverage_count(3, 10913, 10909, 10912);\n";
cp.code() += "etiss_uint32 s = RV32IMACFDOpenASIP_diss_csr_read(cpu, system, plugin_pointers, 768ULL);\n";
cp.code() += "etiss_coverage_count(2, 10917, 10916);\n";
cp.code() += "etiss_uint32 prev_prv = (etiss_uint32)(RV32IMACFDOpenASIP_diss_get_field(s, 6144ULL));\n";
cp.code() += "etiss_coverage_count(4, 10924, 10923, 10921, 10919);\n";
cp.code() += "etiss_coverage_count(1, 10925);\n";
cp.code() += "if (prev_prv != 3ULL) { // conditional\n";
cp.code() += "etiss_coverage_count(2, 10928, 10926);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 10936);\n";
cp.code() += "{ // block\n";
cp.code() += "s = (etiss_uint32)(RV32IMACFDOpenASIP_diss_set_field(s, 131072ULL, 0LL));\n";
cp.code() += "etiss_coverage_count(6, 10936, 10929, 10935, 10933, 10930, 10932);\n";
cp.code() += "} // block\n";
} // block
cp.code() += "} // conditional\n";
cp.code() += "s = (etiss_uint32)(RV32IMACFDOpenASIP_diss_set_field(s, 8ULL, RV32IMACFDOpenASIP_diss_get_field(s, 128ULL)));\n";
cp.code() += "etiss_coverage_count(7, 10946, 10937, 10945, 10943, 10938, 10942, 10940);\n";
cp.code() += "s = (etiss_uint32)(RV32IMACFDOpenASIP_diss_set_field(s, 128ULL, 1ULL));\n";
cp.code() += "etiss_coverage_count(6, 10954, 10947, 10953, 10951, 10948, 10950);\n";
cp.code() += "s = (etiss_uint32)(RV32IMACFDOpenASIP_diss_set_field(s, 6144ULL, (etiss_uint64)(((RV32IMACFDOpenASIP_diss_extension_enabled(cpu, system, plugin_pointers, 85ULL)) ? (0LL) : (3ULL)))));\n";
cp.code() += "etiss_coverage_count(10, 10969, 10955, 10968, 10966, 10956, 10965, 10962, 10959, 10958, 10963);\n";
cp.code() += "RV32IMACFDOpenASIP_diss_csr_write(cpu, system, plugin_pointers, 768ULL, s);\n";
cp.code() += "etiss_coverage_count(2, 10972, 10971);\n";
cp.code() += "((RV32IMACFDOpenASIP_diss*)cpu)->PRIV = ((etiss_uint8)(prev_prv)) & 0x7ULL;\n";
cp.code() += "etiss_coverage_count(4, 10977, 10973, 10976, 10974);\n";
cp.code() += "} // block\n";
} // block
cp.code() += "instr_exit_" + std::to_string(ic.current_address_) + ":\n";
cp.code() += "cpu->instructionPointer = cpu->nextPc;\n";
// -----------------------------------------------------------------------------
		cp.getAffectedRegisters().add("instructionPointer", 32);
	}
	{
		CodePart & cp = cs.append(CodePart::APPENDEDRETURNINGREQUIRED);

		cp.code() = std::string("//MRET\n");

// -----------------------------------------------------------------------------
cp.code() += "return cpu->exception;\n";
// -----------------------------------------------------------------------------
	}

		return true;
	},
	0,
	[] (BitArray & ba, Instruction & instr)
	{
// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "mret" << " # " << ba << (" []");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// WFI -------------------------------------------------------------------------
static InstructionDefinition wfi_ (
	ISA32_RV32IMACFDOpenASIP_diss,
	"wfi",
	(uint64_t) 0x10500073,
	(uint64_t) 0xffffffff,
	[] (BitArray & ba,etiss::CodeSet & cs,InstructionContext & ic)
	{

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------
// NOLINTBEGIN(clang-diagnostic-unused-but-set-variable)

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//WFI\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 3367);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 4491);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 4490, 4483, 4489, 4486, 4484, 4485, 4487);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 11053);\n";
cp.code() += "{ // block\n";
cp.code() += "} // block\n";
} // block
cp.code() += "instr_exit_" + std::to_string(ic.current_address_) + ":\n";
cp.code() += "cpu->instructionPointer = cpu->nextPc;\n";
// -----------------------------------------------------------------------------
		cp.getAffectedRegisters().add("instructionPointer", 32);
	}
	{
		CodePart & cp = cs.append(CodePart::APPENDEDRETURNINGREQUIRED);

		cp.code() = std::string("//WFI\n");

// -----------------------------------------------------------------------------
cp.code() += "return cpu->exception;\n";
// -----------------------------------------------------------------------------
	}

		return true;
	},
	0,
	[] (BitArray & ba, Instruction & instr)
	{
// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "wfi" << " # " << ba << (" []");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);

// SRET ------------------------------------------------------------------------
static InstructionDefinition sret_ (
	ISA32_RV32IMACFDOpenASIP_diss,
	"sret",
	(uint64_t) 0x10200073,
	(uint64_t) 0xffffffff,
	[] (BitArray & ba,etiss::CodeSet & cs,InstructionContext & ic)
	{

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------
// NOLINTBEGIN(clang-diagnostic-unused-but-set-variable)

// NOLINTEND(clang-diagnostic-unused-but-set-variable)
// -----------------------------------------------------------------------------

	{
		CodePart & cp = cs.append(CodePart::INITIALREQUIRED);

		cp.code() = std::string("//SRET\n");

// -----------------------------------------------------------------------------
cp.code() += "etiss_coverage_count(1, 3354);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 4491);\n";
cp.code() += "{ // block\n";
cp.code() += "cpu->nextPc = " + std::to_string((etiss_uint32)((ic.current_address_ + 4))) + "ULL;\n";
cp.code() += "etiss_coverage_count(7, 4490, 4483, 4489, 4486, 4484, 4485, 4487);\n";
cp.code() += "} // block\n";
} // block
{ // block
cp.code() += "etiss_coverage_count(1, 11043);\n";
cp.code() += "{ // block\n";
cp.code() += "etiss_coverage_count(1, 10979);\n";
cp.code() += "if (((RV32IMACFDOpenASIP_diss*)cpu)->PRIV < ((RV32IMACFDOpenASIP_diss_get_field(RV32IMACFDOpenASIP_diss_csr_read(cpu, system, plugin_pointers, 768ULL), 4194304ULL)) ? (3ULL) : (1ULL))) { // conditional\n";
cp.code() += "etiss_coverage_count(6, 10989, 10980, 10987, 10984, 10982, 10988);\n";
{ // block
cp.code() += "etiss_coverage_count(1, 10992);\n";
cp.code() += "{ // block\n";
{ // procedure
cp.code() += "{ // procedure\n";
cp.code() += "RV32IMACFDOpenASIP_diss_raise(cpu, system, plugin_pointers, 0LL, 2ULL);\n";
cp.code() += "etiss_coverage_count(2, 10992, 10990);\n";
cp.code() += "goto instr_exit_" + std::to_string(ic.current_address_) + ";\n";
cp.code() += "} // procedure\n";
} // procedure
cp.code() += "} // block\n";
} // block
cp.code() += "} // conditional\n";
cp.code() += "cpu->nextPc = *((RV32IMACFDOpenASIP_diss*)cpu)->CSR[321ULL];\n";
cp.code() += "etiss_coverage_count(3, 10997, 10993, 10996);\n";
cp.code() += "etiss_uint32 s = RV32IMACFDOpenASIP_diss_csr_read(cpu, system, plugin_pointers, 256ULL);\n";
cp.code() += "etiss_coverage_count(2, 11001, 11000);\n";
cp.code() += "etiss_uint32 prev_prv = (etiss_uint32)(RV32IMACFDOpenASIP_diss_get_field(s, 256ULL));\n";
cp.code() += "etiss_coverage_count(4, 11008, 11007, 11005, 11003);\n";
cp.code() += "s = (etiss_uint32)(RV32IMACFDOpenASIP_diss_set_field(s, 2ULL, RV32IMACFDOpenASIP_diss_get_field(s, 32ULL)));\n";
cp.code() += "etiss_coverage_count(7, 11018, 11009, 11017, 11015, 11010, 11014, 11012);\n";
cp.code() += "s = (etiss_uint32)(RV32IMACFDOpenASIP_diss_set_field(s, 32ULL, 1ULL));\n";
cp.code() += "etiss_coverage_count(6, 11026, 11019, 11025, 11023, 11020, 11022);\n";
cp.code() += "s = (etiss_uint32)(RV32IMACFDOpenASIP_diss_set_field(s, 256ULL, 0LL));\n";
cp.code() += "etiss_coverage_count(5, 11034, 11027, 11033, 11031, 11028);\n";
cp.code() += "RV32IMACFDOpenASIP_diss_csr_write(cpu, system, plugin_pointers, 768ULL, s);\n";
cp.code() += "etiss_coverage_count(2, 11037, 11036);\n";
cp.code() += "((RV32IMACFDOpenASIP_diss*)cpu)->PRIV = ((etiss_uint8)(prev_prv)) & 0x7ULL;\n";
cp.code() += "etiss_coverage_count(4, 11042, 11038, 11041, 11039);\n";
cp.code() += "} // block\n";
} // block
cp.code() += "instr_exit_" + std::to_string(ic.current_address_) + ":\n";
cp.code() += "cpu->instructionPointer = cpu->nextPc;\n";
// -----------------------------------------------------------------------------
		cp.getAffectedRegisters().add("instructionPointer", 32);
	}
	{
		CodePart & cp = cs.append(CodePart::APPENDEDRETURNINGREQUIRED);

		cp.code() = std::string("//SRET\n");

// -----------------------------------------------------------------------------
cp.code() += "return cpu->exception;\n";
// -----------------------------------------------------------------------------
	}

		return true;
	},
	0,
	[] (BitArray & ba, Instruction & instr)
	{
// -----------------------------------------------------------------------------

// -----------------------------------------------------------------------------

		std::stringstream ss;
// -----------------------------------------------------------------------------
ss << "sret" << " # " << ba << (" []");
// -----------------------------------------------------------------------------
		return ss.str();
	}
);
// clang-format on
