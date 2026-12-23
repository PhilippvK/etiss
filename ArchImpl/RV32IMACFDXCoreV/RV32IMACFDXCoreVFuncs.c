/**
 * Generated on Wed, 16 Dec 2026 20:51:03 +0100.
 *
 * This file contains the function implementations for the RV32IMACFDXCoreV core architecture.
 */

#include "RV32IMACFDXCoreVFuncs.h"
// clang-format off

etiss_uint8 RV32IMACFDXCoreV_extension_enabled(ETISS_CPU * const cpu, ETISS_System * const system, void * const * const plugin_pointers, etiss_int8 extension)
{
etiss_coverage_count(1, 1956);
{ // block
etiss_coverage_count(1, 7147);
etiss_coverage_count(1, 7146);
return (etiss_uint8)(((*((RV32IMACFDXCoreV*)cpu)->CSR[769ULL] >> (extension - 65ULL)) & 1ULL));
etiss_coverage_count(11, 7145, 7142, 7139, 7134, 7137, 7135, 7136, 7138, 7140, 7141, 7143);
} // block
}

etiss_uint8 RV32IMACFDXCoreV_get_rm(ETISS_CPU * const cpu, ETISS_System * const system, void * const * const plugin_pointers, etiss_uint8 rm)
{
etiss_coverage_count(1, 2209);
{ // block
etiss_coverage_count(1, 7167);
etiss_coverage_count(1, 7148);
if (rm == 7ULL) { // conditional
etiss_coverage_count(3, 7151, 7149, 7150);
{ // block
etiss_coverage_count(1, 7157);
rm = ((((((RV32IMACFDXCoreV*)cpu)->FCSR) >> (5ULL)) & 0x7ULL)) & 0x7ULL;
etiss_coverage_count(6, 7157, 7152, 7156, 7153, 7154, 7155);
} // block
} // conditional
etiss_coverage_count(1, 7158);
if (rm > 4ULL) { // conditional
etiss_coverage_count(3, 7161, 7159, 7160);
{ // block
etiss_coverage_count(1, 7164);
RV32IMACFDXCoreV_raise(cpu, system, plugin_pointers, 0LL, 2ULL);
etiss_coverage_count(2, 7164, 7162);
} // block
} // conditional
etiss_coverage_count(1, 7166);
return rm;
etiss_coverage_count(1, 7165);
} // block
}

etiss_uint64 RV32IMACFDXCoreV_get_field(etiss_uint64 reg, etiss_uint64 mask)
{
etiss_coverage_count(1, 6683);
{ // block
etiss_coverage_count(1, 7187);
etiss_coverage_count(1, 7168);
if (!(mask)) { // conditional
etiss_coverage_count(2, 7170, 7169);
etiss_coverage_count(1, 7172);
{ // block
etiss_coverage_count(1, 7172);
return 0LL;
etiss_coverage_count(1, 7171);
} // block
} // conditional
etiss_coverage_count(1, 7186);
return (reg & mask) / (mask & ~((mask << 1ULL)));
etiss_coverage_count(13, 7185, 7175, 7173, 7174, 7176, 7183, 7177, 7182, 7180, 7178, 7179, 7181, 7184);
} // block
}

etiss_uint64 RV32IMACFDXCoreV_set_field(etiss_uint64 reg, etiss_uint64 mask, etiss_uint64 val)
{
etiss_coverage_count(1, 6688);
{ // block
etiss_coverage_count(1, 7212);
etiss_coverage_count(1, 7211);
return (etiss_uint64)(((reg & ~(mask)) | ((((etiss_uint128)(val) * (etiss_uint128)((mask & ~((mask << 1ULL)))))) & mask)));
etiss_coverage_count(22, 7210, 7207, 7191, 7188, 7190, 7189, 7192, 7205, 7202, 7193, 7200, 7194, 7199, 7197, 7195, 7196, 7198, 7201, 7203, 7204, 7206, 7208);
} // block
}

etiss_uint32 RV32IMACFDXCoreV_sstatus_mask(ETISS_CPU * const cpu, ETISS_System * const system, void * const * const plugin_pointers)
{
etiss_coverage_count(1, 6690);
{ // block
etiss_coverage_count(1, 7289);
etiss_uint32 mask = 0LL;
etiss_coverage_count(2, 7215, 7214);
etiss_coverage_count(1, 7216);
if (RV32IMACFDXCoreV_extension_enabled(cpu, system, plugin_pointers, 83ULL)) { // conditional
etiss_coverage_count(2, 7218, 7217);
{ // block
etiss_coverage_count(1, 7286);
mask = mask | 5767458ULL;
etiss_coverage_count(3, 7234, 7219, 7233);
etiss_coverage_count(1, 7235);
if (RV32IMACFDXCoreV_extension_enabled(cpu, system, plugin_pointers, 86ULL)) { // conditional
etiss_coverage_count(2, 7237, 7236);
{ // block
etiss_coverage_count(1, 7240);
mask = mask | 1536ULL;
etiss_coverage_count(2, 7240, 7238);
} // block
} // conditional
etiss_coverage_count(1, 7241);
if (RV32IMACFDXCoreV_extension_enabled(cpu, system, plugin_pointers, 70ULL)) { // conditional
etiss_coverage_count(2, 7243, 7242);
{ // block
etiss_coverage_count(1, 7246);
mask = mask | 24576ULL;
etiss_coverage_count(2, 7246, 7244);
} // block
} // conditional
etiss_coverage_count(1, 7247);
if (RV32IMACFDXCoreV_extension_enabled(cpu, system, plugin_pointers, 88ULL)) { // conditional
etiss_coverage_count(2, 7249, 7248);
{ // block
etiss_coverage_count(1, 7252);
mask = mask | 98304ULL;
etiss_coverage_count(2, 7252, 7250);
} // block
} // conditional
etiss_coverage_count(1, 7253);
if (RV32IMACFDXCoreV_get_field(*((RV32IMACFDXCoreV*)cpu)->CSR[384ULL], 2147483648ULL)) { // conditional
etiss_coverage_count(3, 7265, 7259, 7264);
{ // block
etiss_coverage_count(1, 7285);
mask = mask | 262144ULL;
etiss_coverage_count(2, 7285, 7283);
} // block
} // conditional
} // block
} // conditional
etiss_coverage_count(1, 7288);
return mask;
etiss_coverage_count(1, 7287);
} // block
}

etiss_uint32 RV32IMACFDXCoreV_mstatus_mask(ETISS_CPU * const cpu, ETISS_System * const system, void * const * const plugin_pointers)
{
etiss_coverage_count(1, 6692);
{ // block
etiss_coverage_count(1, 7304);
etiss_uint32 mask = 6280ULL;
etiss_coverage_count(2, 7299, 7298);
etiss_coverage_count(1, 7303);
return mask | RV32IMACFDXCoreV_sstatus_mask(cpu, system, plugin_pointers);
etiss_coverage_count(3, 7302, 7300, 7301);
} // block
}

etiss_uint32 RV32IMACFDXCoreV_csr_read(ETISS_CPU * const cpu, ETISS_System * const system, void * const * const plugin_pointers, etiss_uint32 csr)
{
etiss_coverage_count(1, 6695);
{ // block
etiss_coverage_count(1, 7440);
etiss_coverage_count(1, 7305);
if (csr == 1ULL) { // conditional
etiss_coverage_count(2, 7308, 7306);
etiss_coverage_count(1, 7314);
{ // block
etiss_coverage_count(1, 7314);
return *((RV32IMACFDXCoreV*)cpu)->CSR[3ULL] & 31ULL;
etiss_coverage_count(3, 7313, 7311, 7312);
} // block
} // conditional
etiss_coverage_count(1, 7315);
if (csr == 2ULL) { // conditional
etiss_coverage_count(2, 7318, 7316);
etiss_coverage_count(1, 7327);
{ // block
etiss_coverage_count(1, 7327);
return (*((RV32IMACFDXCoreV*)cpu)->CSR[3ULL] >> 5ULL) & 7ULL;
etiss_coverage_count(6, 7326, 7323, 7321, 7322, 7324, 7325);
} // block
} // conditional
etiss_coverage_count(1, 7328);
if (csr == 3072ULL) { // conditional
etiss_coverage_count(2, 7331, 7329);
etiss_coverage_count(1, 7335);
{ // block
etiss_coverage_count(1, 7335);
return (etiss_uint32)(etiss_get_cycles(cpu, system, plugin_pointers));
etiss_coverage_count(2, 7334, 7332);
} // block
} // conditional
etiss_coverage_count(1, 7336);
if (csr == 3200ULL) { // conditional
etiss_coverage_count(2, 7339, 7337);
etiss_coverage_count(1, 7346);
{ // block
etiss_coverage_count(1, 7346);
return (etiss_uint32)((etiss_get_cycles(cpu, system, plugin_pointers) >> 32ULL));
etiss_coverage_count(5, 7345, 7342, 7340, 7341, 7343);
} // block
} // conditional
etiss_coverage_count(1, 7347);
if (csr == 3073ULL) { // conditional
etiss_coverage_count(2, 7350, 7348);
etiss_coverage_count(1, 7354);
{ // block
etiss_coverage_count(1, 7354);
return (etiss_uint32)(etiss_get_time());
etiss_coverage_count(2, 7353, 7351);
} // block
} // conditional
etiss_coverage_count(1, 7355);
if (csr == 3201ULL) { // conditional
etiss_coverage_count(2, 7358, 7356);
etiss_coverage_count(1, 7365);
{ // block
etiss_coverage_count(1, 7365);
return (etiss_uint32)((etiss_get_time() >> 32ULL));
etiss_coverage_count(5, 7364, 7361, 7359, 7360, 7362);
} // block
} // conditional
etiss_coverage_count(1, 7366);
if (csr == 3074ULL) { // conditional
etiss_coverage_count(2, 7369, 7367);
etiss_coverage_count(1, 7373);
{ // block
etiss_coverage_count(1, 7373);
return (etiss_uint32)(etiss_get_instret(cpu, system, plugin_pointers));
etiss_coverage_count(2, 7372, 7370);
} // block
} // conditional
etiss_coverage_count(1, 7374);
if (csr == 3202ULL) { // conditional
etiss_coverage_count(2, 7377, 7375);
etiss_coverage_count(1, 7384);
{ // block
etiss_coverage_count(1, 7384);
return (etiss_uint32)((etiss_get_instret(cpu, system, plugin_pointers) >> 32ULL));
etiss_coverage_count(5, 7383, 7380, 7378, 7379, 7381);
} // block
} // conditional
etiss_coverage_count(1, 7385);
if (csr == 768ULL || csr == 256ULL) { // conditional
etiss_coverage_count(5, 7392, 7388, 7386, 7391, 7389);
etiss_coverage_count(1, 7415);
{ // block
etiss_coverage_count(1, 7415);
return (etiss_uint32)((*((RV32IMACFDXCoreV*)cpu)->CSR[768ULL] | 8589934592ULL | 34359738368ULL));
etiss_coverage_count(7, 7414, 7411, 7403, 7395, 7401, 7409, 7412);
} // block
} // conditional
etiss_coverage_count(1, 7416);
if (csr == 769ULL) { // conditional
etiss_coverage_count(2, 7419, 7417);
etiss_coverage_count(1, 7435);
{ // block
etiss_coverage_count(1, 7435);
return ((((etiss_uint32)((etiss_uint8)(1ULL))) << 30) | (((*((RV32IMACFDXCoreV*)cpu)->CSR[769ULL]) & 0x3fffffffULL)));
etiss_coverage_count(7, 7434, 7425, 7422, 7433, 7428, 7431, 7432);
} // block
} // conditional
etiss_coverage_count(1, 7439);
return *((RV32IMACFDXCoreV*)cpu)->CSR[csr];
etiss_coverage_count(2, 7438, 7437);
} // block
}

void RV32IMACFDXCoreV_csr_write(ETISS_CPU * const cpu, ETISS_System * const system, void * const * const plugin_pointers, etiss_uint32 csr, etiss_uint32 val)
{
etiss_coverage_count(1, 6698);
{ // block
etiss_coverage_count(1, 7524);
etiss_coverage_count(1, 7441);
if (csr == 1ULL) { // conditional
etiss_coverage_count(2, 7444, 7442);
{ // block
etiss_coverage_count(1, 7479);
*((RV32IMACFDXCoreV*)cpu)->CSR[3ULL] = (*((RV32IMACFDXCoreV*)cpu)->CSR[3ULL] & 224ULL) | (val & 31ULL);
etiss_coverage_count(11, 7479, 7462, 7478, 7472, 7465, 7470, 7473, 7476, 7474, 7475, 7477);
} // block
} // conditional
 else if (csr == 2ULL) { // conditional
etiss_coverage_count(2, 7447, 7445);
{ // block
etiss_coverage_count(1, 7497);
*((RV32IMACFDXCoreV*)cpu)->CSR[3ULL] = ((val & 7ULL) << 5ULL) | (*((RV32IMACFDXCoreV*)cpu)->CSR[3ULL] & 31ULL);
etiss_coverage_count(14, 7497, 7482, 7496, 7488, 7485, 7483, 7484, 7486, 7487, 7489, 7494, 7492, 7493, 7495);
} // block
} // conditional
 else if (csr == 3ULL) { // conditional
etiss_coverage_count(2, 7450, 7448);
{ // block
etiss_coverage_count(1, 7504);
*((RV32IMACFDXCoreV*)cpu)->CSR[3ULL] = val & 255ULL;
etiss_coverage_count(5, 7504, 7500, 7503, 7501, 7502);
} // block
} // conditional
 else if (csr == 768ULL) { // conditional
etiss_coverage_count(2, 7453, 7451);
{ // block
etiss_coverage_count(1, 7511);
*((RV32IMACFDXCoreV*)cpu)->CSR[768ULL] = val & RV32IMACFDXCoreV_mstatus_mask(cpu, system, plugin_pointers);
etiss_coverage_count(5, 7511, 7507, 7510, 7508, 7509);
} // block
} // conditional
 else if (csr == 256ULL) { // conditional
etiss_coverage_count(2, 7456, 7454);
{ // block
etiss_coverage_count(1, 7518);
*((RV32IMACFDXCoreV*)cpu)->CSR[768ULL] = val & RV32IMACFDXCoreV_sstatus_mask(cpu, system, plugin_pointers);
etiss_coverage_count(5, 7518, 7514, 7517, 7515, 7516);
} // block
} // conditional
 else if (csr != 769ULL) { // conditional
etiss_coverage_count(2, 7459, 7457);
{ // block
etiss_coverage_count(1, 7523);
*((RV32IMACFDXCoreV*)cpu)->CSR[csr] = val;
etiss_coverage_count(4, 7523, 7521, 7520, 7522);
} // block
} // conditional
} // block
}

etiss_uint8 RV32IMACFDXCoreV_ctz(etiss_uint64 val)
{
etiss_coverage_count(1, 6857);
{ // block
etiss_coverage_count(1, 7616);
etiss_coverage_count(1, 7525);
if (!(val)) { // conditional
etiss_coverage_count(2, 7527, 7526);
etiss_coverage_count(1, 7529);
{ // block
etiss_coverage_count(1, 7529);
return 0LL;
etiss_coverage_count(1, 7528);
} // block
} // conditional
etiss_uint8 res = 0LL;
etiss_coverage_count(2, 7532, 7531);
etiss_coverage_count(1, 7533);
if ((val << 32ULL) == 0LL) { // conditional
etiss_coverage_count(6, 7539, 7536, 7534, 7535, 7537, 7538);
{ // block
etiss_coverage_count(1, 7546);
res = res + 32ULL;
etiss_coverage_count(3, 7542, 7540, 7541);
val = val >> 32ULL;
etiss_coverage_count(3, 7545, 7543, 7544);
} // block
} // conditional
etiss_coverage_count(1, 7547);
if ((val << 48ULL) == 0LL) { // conditional
etiss_coverage_count(6, 7553, 7550, 7548, 7549, 7551, 7552);
{ // block
etiss_coverage_count(1, 7560);
res = res + 16ULL;
etiss_coverage_count(3, 7556, 7554, 7555);
val = val >> 16ULL;
etiss_coverage_count(3, 7559, 7557, 7558);
} // block
} // conditional
etiss_coverage_count(1, 7561);
if ((val << 56ULL) == 0LL) { // conditional
etiss_coverage_count(6, 7567, 7564, 7562, 7563, 7565, 7566);
{ // block
etiss_coverage_count(1, 7574);
res = res + 8ULL;
etiss_coverage_count(3, 7570, 7568, 7569);
val = val >> 8ULL;
etiss_coverage_count(3, 7573, 7571, 7572);
} // block
} // conditional
etiss_coverage_count(1, 7575);
if ((val << 60ULL) == 0LL) { // conditional
etiss_coverage_count(6, 7581, 7578, 7576, 7577, 7579, 7580);
{ // block
etiss_coverage_count(1, 7588);
res = res + 4ULL;
etiss_coverage_count(3, 7584, 7582, 7583);
val = val >> 4ULL;
etiss_coverage_count(3, 7587, 7585, 7586);
} // block
} // conditional
etiss_coverage_count(1, 7589);
if ((val << 62ULL) == 0LL) { // conditional
etiss_coverage_count(6, 7595, 7592, 7590, 7591, 7593, 7594);
{ // block
etiss_coverage_count(1, 7602);
res = res + 2ULL;
etiss_coverage_count(3, 7598, 7596, 7597);
val = val >> 2ULL;
etiss_coverage_count(3, 7601, 7599, 7600);
} // block
} // conditional
etiss_coverage_count(1, 7603);
if ((val << 63ULL) == 0LL) { // conditional
etiss_coverage_count(6, 7609, 7606, 7604, 7605, 7607, 7608);
{ // block
etiss_coverage_count(1, 7613);
res = res + 1ULL;
etiss_coverage_count(3, 7612, 7610, 7611);
} // block
} // conditional
etiss_coverage_count(1, 7615);
return res;
etiss_coverage_count(1, 7614);
} // block
}

void RV32IMACFDXCoreV_raise(ETISS_CPU * const cpu, ETISS_System * const system, void * const * const plugin_pointers, etiss_int32 irq, etiss_uint32 mcause)
{
cpu->return_pending = 1;
cpu->exception = 0;
etiss_coverage_count(1, 6860);
{ // block
etiss_coverage_count(1, 7866);
etiss_uint32 epc = cpu->instructionPointer;
etiss_coverage_count(2, 7619, 7618);
etiss_uint32 deleg = 0LL;
etiss_coverage_count(1, 7621);
etiss_uint32 vector = 0LL;
etiss_coverage_count(1, 7622);
etiss_uint32 bit = mcause;
etiss_coverage_count(2, 7624, 7623);
etiss_int32 irq2 = (mcause & 2147483648ULL) != 0LL;
etiss_coverage_count(7, 7640, 7639, 7636, 7626, 7634, 7637, 7638);
etiss_coverage_count(1, 7641);
if (irq2) { // conditional
etiss_coverage_count(1, 7642);
{ // block
etiss_coverage_count(1, 7673);
deleg = (etiss_uint32)(((((RV32IMACFDXCoreV*)cpu)->PRIV <= 1ULL) ? (*((RV32IMACFDXCoreV*)cpu)->CSR[771ULL]) : (0LL)));
etiss_coverage_count(9, 7656, 7643, 7655, 7652, 7646, 7644, 7650, 7651, 7653);
bit = bit & (etiss_uint32)(2147483647LL);
etiss_coverage_count(4, 7672, 7657, 7671, 7668);
} // block
} // conditional
else { // conditional
{ // block
etiss_coverage_count(1, 7688);
deleg = (etiss_uint32)(((((RV32IMACFDXCoreV*)cpu)->PRIV <= 1ULL) ? (*((RV32IMACFDXCoreV*)cpu)->CSR[770ULL]) : (0LL)));
etiss_coverage_count(9, 7687, 7674, 7686, 7683, 7677, 7675, 7681, 7682, 7684);
} // block
} // conditional
etiss_coverage_count(1, 7689);
if (((RV32IMACFDXCoreV*)cpu)->PRIV <= 1ULL && (deleg >> bit) & 1ULL) { // conditional
etiss_coverage_count(9, 7699, 7692, 7690, 7698, 7695, 7693, 7694, 7696, 7697);
{ // block
etiss_coverage_count(1, 7782);
vector = (etiss_uint32)(((*((RV32IMACFDXCoreV*)cpu)->CSR[261ULL] & 1ULL && irq2) ? (((etiss_uint64)(bit) * (etiss_uint64)(4ULL))) : (0LL)));
etiss_coverage_count(14, 7717, 7700, 7716, 7713, 7708, 7705, 7703, 7704, 7707, 7711, 7709, 7710, 7712, 7714);
cpu->nextPc = (etiss_uint32)(((*((RV32IMACFDXCoreV*)cpu)->CSR[261ULL] & 4294967294ULL) + vector));
etiss_coverage_count(10, 7733, 7718, 7732, 7729, 7726, 7721, 7725, 7727, 7728, 7730);
*((RV32IMACFDXCoreV*)cpu)->CSR[321ULL] = epc;
etiss_coverage_count(3, 7738, 7736, 7737);
*((RV32IMACFDXCoreV*)cpu)->CSR[322ULL] = mcause;
etiss_coverage_count(3, 7743, 7741, 7742);
etiss_uint32 s = RV32IMACFDXCoreV_csr_read(cpu, system, plugin_pointers, 256ULL);
etiss_coverage_count(2, 7747, 7746);
s = (etiss_uint32)(RV32IMACFDXCoreV_set_field(s, 32ULL, RV32IMACFDXCoreV_get_field(s, 2ULL)));
etiss_coverage_count(7, 7757, 7748, 7756, 7754, 7749, 7753, 7751);
s = (etiss_uint32)(RV32IMACFDXCoreV_set_field(s, 256ULL, ((RV32IMACFDXCoreV*)cpu)->PRIV));
etiss_coverage_count(6, 7765, 7758, 7764, 7762, 7759, 7761);
s = (etiss_uint32)(RV32IMACFDXCoreV_set_field(s, 2ULL, 0LL));
etiss_coverage_count(6, 7773, 7766, 7772, 7770, 7767, 7769);
RV32IMACFDXCoreV_csr_write(cpu, system, plugin_pointers, 256ULL, s);
etiss_coverage_count(2, 7776, 7775);
((RV32IMACFDXCoreV*)cpu)->PRIV = ((etiss_uint8)(1ULL)) & 0x7ULL;
etiss_coverage_count(3, 7781, 7777, 7780);
} // block
} // conditional
else { // conditional
{ // block
etiss_coverage_count(1, 7865);
vector = (etiss_uint32)(((*((RV32IMACFDXCoreV*)cpu)->CSR[773ULL] & 1ULL && irq2) ? (((etiss_uint64)(bit) * (etiss_uint64)(4ULL))) : (0LL)));
etiss_coverage_count(14, 7800, 7783, 7799, 7796, 7791, 7788, 7786, 7787, 7790, 7794, 7792, 7793, 7795, 7797);
cpu->nextPc = (etiss_uint32)(((*((RV32IMACFDXCoreV*)cpu)->CSR[773ULL] & 4294967294ULL) + vector));
etiss_coverage_count(10, 7816, 7801, 7815, 7812, 7809, 7804, 7808, 7810, 7811, 7813);
*((RV32IMACFDXCoreV*)cpu)->CSR[833ULL] = epc;
etiss_coverage_count(3, 7821, 7819, 7820);
*((RV32IMACFDXCoreV*)cpu)->CSR[834ULL] = mcause;
etiss_coverage_count(3, 7826, 7824, 7825);
etiss_uint32 s_2 = RV32IMACFDXCoreV_csr_read(cpu, system, plugin_pointers, 768ULL);
etiss_coverage_count(2, 7830, 7829);
s_2 = (etiss_uint32)(RV32IMACFDXCoreV_set_field(s_2, 128ULL, RV32IMACFDXCoreV_get_field(s_2, 8ULL)));
etiss_coverage_count(7, 7840, 7831, 7839, 7837, 7832, 7836, 7834);
s_2 = (etiss_uint32)(RV32IMACFDXCoreV_set_field(s_2, 6144ULL, ((RV32IMACFDXCoreV*)cpu)->PRIV));
etiss_coverage_count(6, 7848, 7841, 7847, 7845, 7842, 7844);
s_2 = (etiss_uint32)(RV32IMACFDXCoreV_set_field(s_2, 8ULL, 0LL));
etiss_coverage_count(6, 7856, 7849, 7855, 7853, 7850, 7852);
RV32IMACFDXCoreV_csr_write(cpu, system, plugin_pointers, 768ULL, s_2);
etiss_coverage_count(2, 7859, 7858);
((RV32IMACFDXCoreV*)cpu)->PRIV = ((etiss_uint8)(3ULL)) & 0x7ULL;
etiss_coverage_count(3, 7864, 7860, 7863);
} // block
} // conditional
} // block
}

void RV32IMACFDXCoreV_translate_exc_code(ETISS_CPU * const cpu, ETISS_System * const system, void * const * const plugin_pointers, etiss_int32 cause)
{
etiss_coverage_count(1, 6862);
{ // block
etiss_coverage_count(1, 7923);
etiss_uint32 code = 0LL;
etiss_coverage_count(2, 7870, 7869);
etiss_coverage_count(1, 7871);
if (cause == -2147483648LL) { // conditional
etiss_coverage_count(2, 7874, 7872);
etiss_coverage_count(1, 7893);
{ // block
etiss_coverage_count(1, 7893);
return;
} // block
} // conditional
 else if (cause == -5LL) { // conditional
etiss_coverage_count(2, 7877, 7875);
{ // block
etiss_coverage_count(1, 7896);
code = 5ULL;
etiss_coverage_count(2, 7896, 7894);
} // block
} // conditional
 else if (cause == -14LL) { // conditional
etiss_coverage_count(2, 7880, 7878);
{ // block
etiss_coverage_count(1, 7899);
code = 13ULL;
etiss_coverage_count(2, 7899, 7897);
} // block
} // conditional
 else if (cause == -6LL) { // conditional
etiss_coverage_count(2, 7883, 7881);
{ // block
etiss_coverage_count(1, 7902);
code = 7ULL;
etiss_coverage_count(2, 7902, 7900);
} // block
} // conditional
 else if (cause == -15LL) { // conditional
etiss_coverage_count(2, 7886, 7884);
{ // block
etiss_coverage_count(1, 7905);
code = 15ULL;
etiss_coverage_count(2, 7905, 7903);
} // block
} // conditional
 else if (cause == -7LL) { // conditional
etiss_coverage_count(2, 7889, 7887);
{ // block
etiss_coverage_count(1, 7908);
code = 1ULL;
etiss_coverage_count(2, 7908, 7906);
} // block
} // conditional
 else if (cause == -9LL) { // conditional
etiss_coverage_count(2, 7892, 7890);
{ // block
etiss_coverage_count(1, 7916);
code = RV32IMACFDXCoreV_calc_irq_mcause(cpu, system, plugin_pointers);
etiss_coverage_count(3, 7911, 7909, 7910);
etiss_coverage_count(1, 7912);
if (!(code)) { // conditional
etiss_coverage_count(2, 7914, 7913);
etiss_coverage_count(1, 7915);
{ // block
etiss_coverage_count(1, 7915);
return;
} // block
} // conditional
} // block
} // conditional
else { // conditional
{ // block
etiss_coverage_count(1, 7919);
code = 2ULL;
etiss_coverage_count(2, 7919, 7917);
} // block
} // conditional
RV32IMACFDXCoreV_raise(cpu, system, plugin_pointers, 0LL, code);
etiss_coverage_count(3, 7922, 7920, 7921);
} // block
}

etiss_uint32 RV32IMACFDXCoreV_calc_irq_mcause(ETISS_CPU * const cpu, ETISS_System * const system, void * const * const plugin_pointers)
{
etiss_coverage_count(1, 6864);
{ // block
etiss_coverage_count(1, 8114);
etiss_uint32 pending_interrupts = *((RV32IMACFDXCoreV*)cpu)->CSR[772ULL] & *((RV32IMACFDXCoreV*)cpu)->CSR[836ULL];
etiss_coverage_count(4, 7932, 7931, 7927, 7930);
etiss_coverage_count(1, 7933);
if (!(pending_interrupts)) { // conditional
etiss_coverage_count(2, 7935, 7934);
etiss_coverage_count(1, 7937);
{ // block
etiss_coverage_count(1, 7937);
return 0LL;
etiss_coverage_count(1, 7936);
} // block
} // conditional
etiss_uint32 mie = (etiss_uint32)(RV32IMACFDXCoreV_get_field(*((RV32IMACFDXCoreV*)cpu)->CSR[768ULL], 8ULL));
etiss_coverage_count(4, 7946, 7945, 7943, 7941);
etiss_uint32 m_enabled = ((RV32IMACFDXCoreV*)cpu)->PRIV < 3ULL || (((RV32IMACFDXCoreV*)cpu)->PRIV == 3ULL && mie);
etiss_coverage_count(9, 7958, 7957, 7950, 7948, 7955, 7953, 7951, 7954, 7956);
etiss_uint32 enabled_interrupts = (etiss_uint32)((pending_interrupts & ~(*((RV32IMACFDXCoreV*)cpu)->CSR[771ULL]) & -(m_enabled)));
etiss_coverage_count(10, 7972, 7971, 7968, 7965, 7960, 7964, 7963, 7967, 7966, 7969);
etiss_coverage_count(1, 7973);
if (enabled_interrupts == 0LL) { // conditional
etiss_coverage_count(3, 7976, 7974, 7975);
{ // block
etiss_coverage_count(1, 8013);
etiss_uint32 deleg = *((RV32IMACFDXCoreV*)cpu)->CSR[771ULL];
etiss_coverage_count(2, 7981, 7980);
etiss_uint32 sie = (etiss_uint32)(RV32IMACFDXCoreV_get_field(RV32IMACFDXCoreV_csr_read(cpu, system, plugin_pointers, 256ULL), 2ULL));
etiss_coverage_count(4, 7989, 7988, 7986, 7984);
etiss_uint32 s_enabled = ((RV32IMACFDXCoreV*)cpu)->PRIV < 1ULL || (((RV32IMACFDXCoreV*)cpu)->PRIV == 1ULL && sie);
etiss_coverage_count(9, 8001, 8000, 7993, 7991, 7998, 7996, 7994, 7997, 7999);
enabled_interrupts = (etiss_uint32)((pending_interrupts & deleg & -(s_enabled)));
etiss_coverage_count(10, 8012, 8002, 8011, 8008, 8005, 8003, 8004, 8007, 8006, 8009);
} // block
} // conditional
etiss_coverage_count(1, 8014);
if (enabled_interrupts) { // conditional
etiss_coverage_count(1, 8015);
{ // block
etiss_coverage_count(1, 8111);
etiss_coverage_count(1, 8016);
if (enabled_interrupts >> 12ULL) { // conditional
etiss_coverage_count(3, 8022, 8017, 8020);
{ // block
etiss_coverage_count(1, 8065);
enabled_interrupts = enabled_interrupts >> 12ULL << 12ULL;
etiss_coverage_count(7, 8065, 8053, 8064, 8059, 8054, 8057, 8062);
} // block
} // conditional
 else if (enabled_interrupts & 2048ULL) { // conditional
etiss_coverage_count(2, 8025, 8023);
{ // block
etiss_coverage_count(1, 8068);
enabled_interrupts = 2048ULL;
etiss_coverage_count(2, 8068, 8066);
} // block
} // conditional
 else if (enabled_interrupts & 8ULL) { // conditional
etiss_coverage_count(2, 8028, 8026);
{ // block
etiss_coverage_count(1, 8071);
enabled_interrupts = 8ULL;
etiss_coverage_count(2, 8071, 8069);
} // block
} // conditional
 else if (enabled_interrupts & 128ULL) { // conditional
etiss_coverage_count(2, 8031, 8029);
{ // block
etiss_coverage_count(1, 8074);
enabled_interrupts = 128ULL;
etiss_coverage_count(2, 8074, 8072);
} // block
} // conditional
 else if (enabled_interrupts & 512ULL) { // conditional
etiss_coverage_count(2, 8034, 8032);
{ // block
etiss_coverage_count(1, 8077);
enabled_interrupts = 512ULL;
etiss_coverage_count(2, 8077, 8075);
} // block
} // conditional
 else if (enabled_interrupts & 2ULL) { // conditional
etiss_coverage_count(2, 8037, 8035);
{ // block
etiss_coverage_count(1, 8080);
enabled_interrupts = 2ULL;
etiss_coverage_count(2, 8080, 8078);
} // block
} // conditional
 else if (enabled_interrupts & 32ULL) { // conditional
etiss_coverage_count(2, 8040, 8038);
{ // block
etiss_coverage_count(1, 8083);
enabled_interrupts = 32ULL;
etiss_coverage_count(2, 8083, 8081);
} // block
} // conditional
 else if (enabled_interrupts & 8192ULL) { // conditional
etiss_coverage_count(2, 8043, 8041);
{ // block
etiss_coverage_count(1, 8086);
enabled_interrupts = 8192ULL;
etiss_coverage_count(2, 8086, 8084);
} // block
} // conditional
 else if (enabled_interrupts & 1024ULL) { // conditional
etiss_coverage_count(2, 8046, 8044);
{ // block
etiss_coverage_count(1, 8089);
enabled_interrupts = 1024ULL;
etiss_coverage_count(2, 8089, 8087);
} // block
} // conditional
 else if (enabled_interrupts & 4ULL) { // conditional
etiss_coverage_count(2, 8049, 8047);
{ // block
etiss_coverage_count(1, 8092);
enabled_interrupts = 4ULL;
etiss_coverage_count(2, 8092, 8090);
} // block
} // conditional
 else if (enabled_interrupts & 64ULL) { // conditional
etiss_coverage_count(2, 8052, 8050);
{ // block
etiss_coverage_count(1, 8095);
enabled_interrupts = 64ULL;
etiss_coverage_count(2, 8095, 8093);
} // block
} // conditional
else { // conditional
etiss_coverage_count(1, 8097);
{ // block
etiss_coverage_count(1, 8097);
return 0LL;
etiss_coverage_count(1, 8096);
} // block
} // conditional
etiss_coverage_count(1, 8110);
return 2147483648ULL | RV32IMACFDXCoreV_ctz(enabled_interrupts);
etiss_coverage_count(4, 8109, 8105, 8108, 8107);
} // block
} // conditional
etiss_coverage_count(1, 8113);
return 0LL;
etiss_coverage_count(1, 8112);
} // block
}

void RV32IMACFDXCoreV_check_irq(ETISS_CPU * const cpu, ETISS_System * const system, void * const * const plugin_pointers)
{
etiss_coverage_count(1, 6865);
{ // block
etiss_coverage_count(1, 8123);
etiss_uint32 irq_mcause = RV32IMACFDXCoreV_calc_irq_mcause(cpu, system, plugin_pointers);
etiss_coverage_count(2, 8117, 8116);
etiss_coverage_count(1, 8118);
if (irq_mcause) { // conditional
etiss_coverage_count(1, 8119);
{ // block
etiss_coverage_count(1, 8122);
RV32IMACFDXCoreV_raise(cpu, system, plugin_pointers, 1ULL, irq_mcause);
etiss_coverage_count(3, 8122, 8120, 8121);
} // block
} // conditional
} // block
}
// clang-format on
