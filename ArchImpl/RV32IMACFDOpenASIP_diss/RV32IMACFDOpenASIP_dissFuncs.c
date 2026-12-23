/**
 * Generated on Tue, 15 Dec 2026 14:43:40 +0100.
 *
 * This file contains the function implementations for the RV32IMACFDOpenASIP_diss core architecture.
 */

#include "RV32IMACFDOpenASIP_dissFuncs.h"
// clang-format off

etiss_uint8 RV32IMACFDOpenASIP_diss_extension_enabled(ETISS_CPU * const cpu, ETISS_System * const system, void * const * const plugin_pointers, etiss_int8 extension)
{
etiss_coverage_count(1, 1956);
{ // block
etiss_coverage_count(1, 3439);
etiss_coverage_count(1, 3438);
return (etiss_uint8)(((*((RV32IMACFDOpenASIP_diss*)cpu)->CSR[769ULL] >> (extension - 65ULL)) & 1ULL));
etiss_coverage_count(11, 3437, 3434, 3431, 3426, 3429, 3427, 3428, 3430, 3432, 3433, 3435);
} // block
}

etiss_uint8 RV32IMACFDOpenASIP_diss_get_rm(ETISS_CPU * const cpu, ETISS_System * const system, void * const * const plugin_pointers, etiss_uint8 rm)
{
etiss_coverage_count(1, 2209);
{ // block
etiss_coverage_count(1, 3459);
etiss_coverage_count(1, 3440);
if (rm == 7ULL) { // conditional
etiss_coverage_count(3, 3443, 3441, 3442);
{ // block
etiss_coverage_count(1, 3449);
rm = ((((((RV32IMACFDOpenASIP_diss*)cpu)->FCSR) >> (5ULL)) & 0x7ULL)) & 0x7ULL;
etiss_coverage_count(6, 3449, 3444, 3448, 3445, 3446, 3447);
} // block
} // conditional
etiss_coverage_count(1, 3450);
if (rm > 4ULL) { // conditional
etiss_coverage_count(3, 3453, 3451, 3452);
{ // block
etiss_coverage_count(1, 3456);
RV32IMACFDOpenASIP_diss_raise(cpu, system, plugin_pointers, 0LL, 2ULL);
etiss_coverage_count(2, 3456, 3454);
} // block
} // conditional
etiss_coverage_count(1, 3458);
return rm;
etiss_coverage_count(1, 3457);
} // block
}

etiss_uint32 RV32IMACFDOpenASIP_diss_rotl32(etiss_uint32 x, etiss_uint8 n)
{
etiss_coverage_count(1, 2907);
{ // block
etiss_coverage_count(1, 3475);
etiss_coverage_count(1, 3474);
return (x << n) | (x >> (etiss_uint8)((32ULL - n)));
etiss_coverage_count(13, 3473, 3462, 3460, 3461, 3463, 3471, 3464, 3470, 3467, 3465, 3466, 3468, 3472);
} // block
}

etiss_uint32 RV32IMACFDOpenASIP_diss_rotr32(etiss_uint32 x, etiss_uint8 n)
{
etiss_coverage_count(1, 2911);
{ // block
etiss_coverage_count(1, 3491);
etiss_coverage_count(1, 3490);
return (x >> n) | (x << (etiss_uint8)((32ULL - n)));
etiss_coverage_count(13, 3489, 3478, 3476, 3477, 3479, 3487, 3480, 3486, 3483, 3481, 3482, 3484, 3488);
} // block
}

etiss_uint32 RV32IMACFDOpenASIP_diss_swap_groups(etiss_uint32 x, etiss_uint32 mask, etiss_uint8 n)
{
etiss_coverage_count(1, 2916);
{ // block
etiss_coverage_count(1, 3508);
etiss_coverage_count(1, 3507);
return ((x & mask) << n) | ((x >> n) & mask);
etiss_coverage_count(15, 3506, 3497, 3494, 3492, 3493, 3495, 3496, 3498, 3504, 3501, 3499, 3500, 3502, 3503, 3505);
} // block
}

etiss_uint32 RV32IMACFDOpenASIP_diss_reflect32(etiss_uint32 x)
{
etiss_coverage_count(1, 2919);
{ // block
etiss_coverage_count(1, 3526);
etiss_coverage_count(1, 3525);
return RV32IMACFDOpenASIP_diss_swap_groups(RV32IMACFDOpenASIP_diss_swap_groups(RV32IMACFDOpenASIP_diss_swap_groups(RV32IMACFDOpenASIP_diss_swap_groups(RV32IMACFDOpenASIP_diss_swap_groups(x, 1431655765ULL, 1ULL), 858993459ULL, 2ULL), 252645135ULL, 4ULL), 16711935ULL, 8ULL), 65535ULL, 16ULL);
etiss_coverage_count(16, 3524, 3521, 3518, 3515, 3512, 3509, 3510, 3511, 3513, 3514, 3516, 3517, 3519, 3520, 3522, 3523);
} // block
}

etiss_uint64 RV32IMACFDOpenASIP_diss_get_field(etiss_uint64 reg, etiss_uint64 mask)
{
etiss_coverage_count(1, 3158);
{ // block
etiss_coverage_count(1, 3546);
etiss_coverage_count(1, 3527);
if (!(mask)) { // conditional
etiss_coverage_count(2, 3529, 3528);
etiss_coverage_count(1, 3531);
{ // block
etiss_coverage_count(1, 3531);
return 0LL;
etiss_coverage_count(1, 3530);
} // block
} // conditional
etiss_coverage_count(1, 3545);
return (reg & mask) / (mask & ~((mask << 1ULL)));
etiss_coverage_count(13, 3544, 3534, 3532, 3533, 3535, 3542, 3536, 3541, 3539, 3537, 3538, 3540, 3543);
} // block
}

etiss_uint64 RV32IMACFDOpenASIP_diss_set_field(etiss_uint64 reg, etiss_uint64 mask, etiss_uint64 val)
{
etiss_coverage_count(1, 3163);
{ // block
etiss_coverage_count(1, 3571);
etiss_coverage_count(1, 3570);
return (etiss_uint64)(((reg & ~(mask)) | ((((etiss_uint128)(val) * (etiss_uint128)((mask & ~((mask << 1ULL)))))) & mask)));
etiss_coverage_count(22, 3569, 3566, 3550, 3547, 3549, 3548, 3551, 3564, 3561, 3552, 3559, 3553, 3558, 3556, 3554, 3555, 3557, 3560, 3562, 3563, 3565, 3567);
} // block
}

etiss_uint32 RV32IMACFDOpenASIP_diss_sstatus_mask(ETISS_CPU * const cpu, ETISS_System * const system, void * const * const plugin_pointers)
{
etiss_coverage_count(1, 3165);
{ // block
etiss_coverage_count(1, 3648);
etiss_uint32 mask = 0LL;
etiss_coverage_count(2, 3574, 3573);
etiss_coverage_count(1, 3575);
if (RV32IMACFDOpenASIP_diss_extension_enabled(cpu, system, plugin_pointers, 83ULL)) { // conditional
etiss_coverage_count(2, 3577, 3576);
{ // block
etiss_coverage_count(1, 3645);
mask = mask | 5767458ULL;
etiss_coverage_count(3, 3593, 3578, 3592);
etiss_coverage_count(1, 3594);
if (RV32IMACFDOpenASIP_diss_extension_enabled(cpu, system, plugin_pointers, 86ULL)) { // conditional
etiss_coverage_count(2, 3596, 3595);
{ // block
etiss_coverage_count(1, 3599);
mask = mask | 1536ULL;
etiss_coverage_count(2, 3599, 3597);
} // block
} // conditional
etiss_coverage_count(1, 3600);
if (RV32IMACFDOpenASIP_diss_extension_enabled(cpu, system, plugin_pointers, 70ULL)) { // conditional
etiss_coverage_count(2, 3602, 3601);
{ // block
etiss_coverage_count(1, 3605);
mask = mask | 24576ULL;
etiss_coverage_count(2, 3605, 3603);
} // block
} // conditional
etiss_coverage_count(1, 3606);
if (RV32IMACFDOpenASIP_diss_extension_enabled(cpu, system, plugin_pointers, 88ULL)) { // conditional
etiss_coverage_count(2, 3608, 3607);
{ // block
etiss_coverage_count(1, 3611);
mask = mask | 98304ULL;
etiss_coverage_count(2, 3611, 3609);
} // block
} // conditional
etiss_coverage_count(1, 3612);
if (RV32IMACFDOpenASIP_diss_get_field(*((RV32IMACFDOpenASIP_diss*)cpu)->CSR[384ULL], 2147483648ULL)) { // conditional
etiss_coverage_count(3, 3624, 3618, 3623);
{ // block
etiss_coverage_count(1, 3644);
mask = mask | 262144ULL;
etiss_coverage_count(2, 3644, 3642);
} // block
} // conditional
} // block
} // conditional
etiss_coverage_count(1, 3647);
return mask;
etiss_coverage_count(1, 3646);
} // block
}

etiss_uint32 RV32IMACFDOpenASIP_diss_mstatus_mask(ETISS_CPU * const cpu, ETISS_System * const system, void * const * const plugin_pointers)
{
etiss_coverage_count(1, 3167);
{ // block
etiss_coverage_count(1, 3663);
etiss_uint32 mask = 6280ULL;
etiss_coverage_count(2, 3658, 3657);
etiss_coverage_count(1, 3662);
return mask | RV32IMACFDOpenASIP_diss_sstatus_mask(cpu, system, plugin_pointers);
etiss_coverage_count(3, 3661, 3659, 3660);
} // block
}

etiss_uint32 RV32IMACFDOpenASIP_diss_csr_read(ETISS_CPU * const cpu, ETISS_System * const system, void * const * const plugin_pointers, etiss_uint32 csr)
{
etiss_coverage_count(1, 3170);
{ // block
etiss_coverage_count(1, 3799);
etiss_coverage_count(1, 3664);
if (csr == 1ULL) { // conditional
etiss_coverage_count(2, 3667, 3665);
etiss_coverage_count(1, 3673);
{ // block
etiss_coverage_count(1, 3673);
return *((RV32IMACFDOpenASIP_diss*)cpu)->CSR[3ULL] & 31ULL;
etiss_coverage_count(3, 3672, 3670, 3671);
} // block
} // conditional
etiss_coverage_count(1, 3674);
if (csr == 2ULL) { // conditional
etiss_coverage_count(2, 3677, 3675);
etiss_coverage_count(1, 3686);
{ // block
etiss_coverage_count(1, 3686);
return (*((RV32IMACFDOpenASIP_diss*)cpu)->CSR[3ULL] >> 5ULL) & 7ULL;
etiss_coverage_count(6, 3685, 3682, 3680, 3681, 3683, 3684);
} // block
} // conditional
etiss_coverage_count(1, 3687);
if (csr == 3072ULL) { // conditional
etiss_coverage_count(2, 3690, 3688);
etiss_coverage_count(1, 3694);
{ // block
etiss_coverage_count(1, 3694);
return (etiss_uint32)(etiss_get_cycles(cpu, system, plugin_pointers));
etiss_coverage_count(2, 3693, 3691);
} // block
} // conditional
etiss_coverage_count(1, 3695);
if (csr == 3200ULL) { // conditional
etiss_coverage_count(2, 3698, 3696);
etiss_coverage_count(1, 3705);
{ // block
etiss_coverage_count(1, 3705);
return (etiss_uint32)((etiss_get_cycles(cpu, system, plugin_pointers) >> 32ULL));
etiss_coverage_count(5, 3704, 3701, 3699, 3700, 3702);
} // block
} // conditional
etiss_coverage_count(1, 3706);
if (csr == 3073ULL) { // conditional
etiss_coverage_count(2, 3709, 3707);
etiss_coverage_count(1, 3713);
{ // block
etiss_coverage_count(1, 3713);
return (etiss_uint32)(etiss_get_time());
etiss_coverage_count(2, 3712, 3710);
} // block
} // conditional
etiss_coverage_count(1, 3714);
if (csr == 3201ULL) { // conditional
etiss_coverage_count(2, 3717, 3715);
etiss_coverage_count(1, 3724);
{ // block
etiss_coverage_count(1, 3724);
return (etiss_uint32)((etiss_get_time() >> 32ULL));
etiss_coverage_count(5, 3723, 3720, 3718, 3719, 3721);
} // block
} // conditional
etiss_coverage_count(1, 3725);
if (csr == 3074ULL) { // conditional
etiss_coverage_count(2, 3728, 3726);
etiss_coverage_count(1, 3732);
{ // block
etiss_coverage_count(1, 3732);
return (etiss_uint32)(etiss_get_instret(cpu, system, plugin_pointers));
etiss_coverage_count(2, 3731, 3729);
} // block
} // conditional
etiss_coverage_count(1, 3733);
if (csr == 3202ULL) { // conditional
etiss_coverage_count(2, 3736, 3734);
etiss_coverage_count(1, 3743);
{ // block
etiss_coverage_count(1, 3743);
return (etiss_uint32)((etiss_get_instret(cpu, system, plugin_pointers) >> 32ULL));
etiss_coverage_count(5, 3742, 3739, 3737, 3738, 3740);
} // block
} // conditional
etiss_coverage_count(1, 3744);
if (csr == 768ULL || csr == 256ULL) { // conditional
etiss_coverage_count(5, 3751, 3747, 3745, 3750, 3748);
etiss_coverage_count(1, 3774);
{ // block
etiss_coverage_count(1, 3774);
return (etiss_uint32)((*((RV32IMACFDOpenASIP_diss*)cpu)->CSR[768ULL] | 8589934592ULL | 34359738368ULL));
etiss_coverage_count(7, 3773, 3770, 3762, 3754, 3760, 3768, 3771);
} // block
} // conditional
etiss_coverage_count(1, 3775);
if (csr == 769ULL) { // conditional
etiss_coverage_count(2, 3778, 3776);
etiss_coverage_count(1, 3794);
{ // block
etiss_coverage_count(1, 3794);
return ((((etiss_uint32)((etiss_uint8)(1ULL))) << 30) | (((*((RV32IMACFDOpenASIP_diss*)cpu)->CSR[769ULL]) & 0x3fffffffULL)));
etiss_coverage_count(7, 3793, 3784, 3781, 3792, 3787, 3790, 3791);
} // block
} // conditional
etiss_coverage_count(1, 3798);
return *((RV32IMACFDOpenASIP_diss*)cpu)->CSR[csr];
etiss_coverage_count(2, 3797, 3796);
} // block
}

void RV32IMACFDOpenASIP_diss_csr_write(ETISS_CPU * const cpu, ETISS_System * const system, void * const * const plugin_pointers, etiss_uint32 csr, etiss_uint32 val)
{
etiss_coverage_count(1, 3173);
{ // block
etiss_coverage_count(1, 3883);
etiss_coverage_count(1, 3800);
if (csr == 1ULL) { // conditional
etiss_coverage_count(2, 3803, 3801);
{ // block
etiss_coverage_count(1, 3838);
*((RV32IMACFDOpenASIP_diss*)cpu)->CSR[3ULL] = (*((RV32IMACFDOpenASIP_diss*)cpu)->CSR[3ULL] & 224ULL) | (val & 31ULL);
etiss_coverage_count(11, 3838, 3821, 3837, 3831, 3824, 3829, 3832, 3835, 3833, 3834, 3836);
} // block
} // conditional
 else if (csr == 2ULL) { // conditional
etiss_coverage_count(2, 3806, 3804);
{ // block
etiss_coverage_count(1, 3856);
*((RV32IMACFDOpenASIP_diss*)cpu)->CSR[3ULL] = ((val & 7ULL) << 5ULL) | (*((RV32IMACFDOpenASIP_diss*)cpu)->CSR[3ULL] & 31ULL);
etiss_coverage_count(14, 3856, 3841, 3855, 3847, 3844, 3842, 3843, 3845, 3846, 3848, 3853, 3851, 3852, 3854);
} // block
} // conditional
 else if (csr == 3ULL) { // conditional
etiss_coverage_count(2, 3809, 3807);
{ // block
etiss_coverage_count(1, 3863);
*((RV32IMACFDOpenASIP_diss*)cpu)->CSR[3ULL] = val & 255ULL;
etiss_coverage_count(5, 3863, 3859, 3862, 3860, 3861);
} // block
} // conditional
 else if (csr == 768ULL) { // conditional
etiss_coverage_count(2, 3812, 3810);
{ // block
etiss_coverage_count(1, 3870);
*((RV32IMACFDOpenASIP_diss*)cpu)->CSR[768ULL] = val & RV32IMACFDOpenASIP_diss_mstatus_mask(cpu, system, plugin_pointers);
etiss_coverage_count(5, 3870, 3866, 3869, 3867, 3868);
} // block
} // conditional
 else if (csr == 256ULL) { // conditional
etiss_coverage_count(2, 3815, 3813);
{ // block
etiss_coverage_count(1, 3877);
*((RV32IMACFDOpenASIP_diss*)cpu)->CSR[768ULL] = val & RV32IMACFDOpenASIP_diss_sstatus_mask(cpu, system, plugin_pointers);
etiss_coverage_count(5, 3877, 3873, 3876, 3874, 3875);
} // block
} // conditional
 else if (csr != 769ULL) { // conditional
etiss_coverage_count(2, 3818, 3816);
{ // block
etiss_coverage_count(1, 3882);
*((RV32IMACFDOpenASIP_diss*)cpu)->CSR[csr] = val;
etiss_coverage_count(4, 3882, 3880, 3879, 3881);
} // block
} // conditional
} // block
}

etiss_uint8 RV32IMACFDOpenASIP_diss_ctz(etiss_uint64 val)
{
etiss_coverage_count(1, 3332);
{ // block
etiss_coverage_count(1, 3975);
etiss_coverage_count(1, 3884);
if (!(val)) { // conditional
etiss_coverage_count(2, 3886, 3885);
etiss_coverage_count(1, 3888);
{ // block
etiss_coverage_count(1, 3888);
return 0LL;
etiss_coverage_count(1, 3887);
} // block
} // conditional
etiss_uint8 res = 0LL;
etiss_coverage_count(2, 3891, 3890);
etiss_coverage_count(1, 3892);
if ((val << 32ULL) == 0LL) { // conditional
etiss_coverage_count(6, 3898, 3895, 3893, 3894, 3896, 3897);
{ // block
etiss_coverage_count(1, 3905);
res = res + 32ULL;
etiss_coverage_count(3, 3901, 3899, 3900);
val = val >> 32ULL;
etiss_coverage_count(3, 3904, 3902, 3903);
} // block
} // conditional
etiss_coverage_count(1, 3906);
if ((val << 48ULL) == 0LL) { // conditional
etiss_coverage_count(6, 3912, 3909, 3907, 3908, 3910, 3911);
{ // block
etiss_coverage_count(1, 3919);
res = res + 16ULL;
etiss_coverage_count(3, 3915, 3913, 3914);
val = val >> 16ULL;
etiss_coverage_count(3, 3918, 3916, 3917);
} // block
} // conditional
etiss_coverage_count(1, 3920);
if ((val << 56ULL) == 0LL) { // conditional
etiss_coverage_count(6, 3926, 3923, 3921, 3922, 3924, 3925);
{ // block
etiss_coverage_count(1, 3933);
res = res + 8ULL;
etiss_coverage_count(3, 3929, 3927, 3928);
val = val >> 8ULL;
etiss_coverage_count(3, 3932, 3930, 3931);
} // block
} // conditional
etiss_coverage_count(1, 3934);
if ((val << 60ULL) == 0LL) { // conditional
etiss_coverage_count(6, 3940, 3937, 3935, 3936, 3938, 3939);
{ // block
etiss_coverage_count(1, 3947);
res = res + 4ULL;
etiss_coverage_count(3, 3943, 3941, 3942);
val = val >> 4ULL;
etiss_coverage_count(3, 3946, 3944, 3945);
} // block
} // conditional
etiss_coverage_count(1, 3948);
if ((val << 62ULL) == 0LL) { // conditional
etiss_coverage_count(6, 3954, 3951, 3949, 3950, 3952, 3953);
{ // block
etiss_coverage_count(1, 3961);
res = res + 2ULL;
etiss_coverage_count(3, 3957, 3955, 3956);
val = val >> 2ULL;
etiss_coverage_count(3, 3960, 3958, 3959);
} // block
} // conditional
etiss_coverage_count(1, 3962);
if ((val << 63ULL) == 0LL) { // conditional
etiss_coverage_count(6, 3968, 3965, 3963, 3964, 3966, 3967);
{ // block
etiss_coverage_count(1, 3972);
res = res + 1ULL;
etiss_coverage_count(3, 3971, 3969, 3970);
} // block
} // conditional
etiss_coverage_count(1, 3974);
return res;
etiss_coverage_count(1, 3973);
} // block
}

void RV32IMACFDOpenASIP_diss_raise(ETISS_CPU * const cpu, ETISS_System * const system, void * const * const plugin_pointers, etiss_int32 irq, etiss_uint32 mcause)
{
cpu->return_pending = 1;
cpu->exception = 0;
etiss_coverage_count(1, 3335);
{ // block
etiss_coverage_count(1, 4225);
etiss_uint32 epc = cpu->instructionPointer;
etiss_coverage_count(2, 3978, 3977);
etiss_uint32 deleg = 0LL;
etiss_coverage_count(1, 3980);
etiss_uint32 vector = 0LL;
etiss_coverage_count(1, 3981);
etiss_uint32 bit = mcause;
etiss_coverage_count(2, 3983, 3982);
etiss_int32 irq2 = (mcause & 2147483648ULL) != 0LL;
etiss_coverage_count(7, 3999, 3998, 3995, 3985, 3993, 3996, 3997);
etiss_coverage_count(1, 4000);
if (irq2) { // conditional
etiss_coverage_count(1, 4001);
{ // block
etiss_coverage_count(1, 4032);
deleg = (etiss_uint32)(((((RV32IMACFDOpenASIP_diss*)cpu)->PRIV <= 1ULL) ? (*((RV32IMACFDOpenASIP_diss*)cpu)->CSR[771ULL]) : (0LL)));
etiss_coverage_count(9, 4015, 4002, 4014, 4011, 4005, 4003, 4009, 4010, 4012);
bit = bit & (etiss_uint32)(2147483647LL);
etiss_coverage_count(4, 4031, 4016, 4030, 4027);
} // block
} // conditional
else { // conditional
{ // block
etiss_coverage_count(1, 4047);
deleg = (etiss_uint32)(((((RV32IMACFDOpenASIP_diss*)cpu)->PRIV <= 1ULL) ? (*((RV32IMACFDOpenASIP_diss*)cpu)->CSR[770ULL]) : (0LL)));
etiss_coverage_count(9, 4046, 4033, 4045, 4042, 4036, 4034, 4040, 4041, 4043);
} // block
} // conditional
etiss_coverage_count(1, 4048);
if (((RV32IMACFDOpenASIP_diss*)cpu)->PRIV <= 1ULL && (deleg >> bit) & 1ULL) { // conditional
etiss_coverage_count(9, 4058, 4051, 4049, 4057, 4054, 4052, 4053, 4055, 4056);
{ // block
etiss_coverage_count(1, 4141);
vector = (etiss_uint32)(((*((RV32IMACFDOpenASIP_diss*)cpu)->CSR[261ULL] & 1ULL && irq2) ? (((etiss_uint64)(bit) * (etiss_uint64)(4ULL))) : (0LL)));
etiss_coverage_count(14, 4076, 4059, 4075, 4072, 4067, 4064, 4062, 4063, 4066, 4070, 4068, 4069, 4071, 4073);
cpu->nextPc = (etiss_uint32)(((*((RV32IMACFDOpenASIP_diss*)cpu)->CSR[261ULL] & 4294967294ULL) + vector));
etiss_coverage_count(10, 4092, 4077, 4091, 4088, 4085, 4080, 4084, 4086, 4087, 4089);
*((RV32IMACFDOpenASIP_diss*)cpu)->CSR[321ULL] = epc;
etiss_coverage_count(3, 4097, 4095, 4096);
*((RV32IMACFDOpenASIP_diss*)cpu)->CSR[322ULL] = mcause;
etiss_coverage_count(3, 4102, 4100, 4101);
etiss_uint32 s = RV32IMACFDOpenASIP_diss_csr_read(cpu, system, plugin_pointers, 256ULL);
etiss_coverage_count(2, 4106, 4105);
s = (etiss_uint32)(RV32IMACFDOpenASIP_diss_set_field(s, 32ULL, RV32IMACFDOpenASIP_diss_get_field(s, 2ULL)));
etiss_coverage_count(7, 4116, 4107, 4115, 4113, 4108, 4112, 4110);
s = (etiss_uint32)(RV32IMACFDOpenASIP_diss_set_field(s, 256ULL, ((RV32IMACFDOpenASIP_diss*)cpu)->PRIV));
etiss_coverage_count(6, 4124, 4117, 4123, 4121, 4118, 4120);
s = (etiss_uint32)(RV32IMACFDOpenASIP_diss_set_field(s, 2ULL, 0LL));
etiss_coverage_count(6, 4132, 4125, 4131, 4129, 4126, 4128);
RV32IMACFDOpenASIP_diss_csr_write(cpu, system, plugin_pointers, 256ULL, s);
etiss_coverage_count(2, 4135, 4134);
((RV32IMACFDOpenASIP_diss*)cpu)->PRIV = ((etiss_uint8)(1ULL)) & 0x7ULL;
etiss_coverage_count(3, 4140, 4136, 4139);
} // block
} // conditional
else { // conditional
{ // block
etiss_coverage_count(1, 4224);
vector = (etiss_uint32)(((*((RV32IMACFDOpenASIP_diss*)cpu)->CSR[773ULL] & 1ULL && irq2) ? (((etiss_uint64)(bit) * (etiss_uint64)(4ULL))) : (0LL)));
etiss_coverage_count(14, 4159, 4142, 4158, 4155, 4150, 4147, 4145, 4146, 4149, 4153, 4151, 4152, 4154, 4156);
cpu->nextPc = (etiss_uint32)(((*((RV32IMACFDOpenASIP_diss*)cpu)->CSR[773ULL] & 4294967294ULL) + vector));
etiss_coverage_count(10, 4175, 4160, 4174, 4171, 4168, 4163, 4167, 4169, 4170, 4172);
*((RV32IMACFDOpenASIP_diss*)cpu)->CSR[833ULL] = epc;
etiss_coverage_count(3, 4180, 4178, 4179);
*((RV32IMACFDOpenASIP_diss*)cpu)->CSR[834ULL] = mcause;
etiss_coverage_count(3, 4185, 4183, 4184);
etiss_uint32 s_2 = RV32IMACFDOpenASIP_diss_csr_read(cpu, system, plugin_pointers, 768ULL);
etiss_coverage_count(2, 4189, 4188);
s_2 = (etiss_uint32)(RV32IMACFDOpenASIP_diss_set_field(s_2, 128ULL, RV32IMACFDOpenASIP_diss_get_field(s_2, 8ULL)));
etiss_coverage_count(7, 4199, 4190, 4198, 4196, 4191, 4195, 4193);
s_2 = (etiss_uint32)(RV32IMACFDOpenASIP_diss_set_field(s_2, 6144ULL, ((RV32IMACFDOpenASIP_diss*)cpu)->PRIV));
etiss_coverage_count(6, 4207, 4200, 4206, 4204, 4201, 4203);
s_2 = (etiss_uint32)(RV32IMACFDOpenASIP_diss_set_field(s_2, 8ULL, 0LL));
etiss_coverage_count(6, 4215, 4208, 4214, 4212, 4209, 4211);
RV32IMACFDOpenASIP_diss_csr_write(cpu, system, plugin_pointers, 768ULL, s_2);
etiss_coverage_count(2, 4218, 4217);
((RV32IMACFDOpenASIP_diss*)cpu)->PRIV = ((etiss_uint8)(3ULL)) & 0x7ULL;
etiss_coverage_count(3, 4223, 4219, 4222);
} // block
} // conditional
} // block
}

void RV32IMACFDOpenASIP_diss_translate_exc_code(ETISS_CPU * const cpu, ETISS_System * const system, void * const * const plugin_pointers, etiss_int32 cause)
{
etiss_coverage_count(1, 3337);
{ // block
etiss_coverage_count(1, 4282);
etiss_uint32 code = 0LL;
etiss_coverage_count(2, 4229, 4228);
etiss_coverage_count(1, 4230);
if (cause == -2147483648LL) { // conditional
etiss_coverage_count(2, 4233, 4231);
etiss_coverage_count(1, 4252);
{ // block
etiss_coverage_count(1, 4252);
return;
} // block
} // conditional
 else if (cause == -5LL) { // conditional
etiss_coverage_count(2, 4236, 4234);
{ // block
etiss_coverage_count(1, 4255);
code = 5ULL;
etiss_coverage_count(2, 4255, 4253);
} // block
} // conditional
 else if (cause == -14LL) { // conditional
etiss_coverage_count(2, 4239, 4237);
{ // block
etiss_coverage_count(1, 4258);
code = 13ULL;
etiss_coverage_count(2, 4258, 4256);
} // block
} // conditional
 else if (cause == -6LL) { // conditional
etiss_coverage_count(2, 4242, 4240);
{ // block
etiss_coverage_count(1, 4261);
code = 7ULL;
etiss_coverage_count(2, 4261, 4259);
} // block
} // conditional
 else if (cause == -15LL) { // conditional
etiss_coverage_count(2, 4245, 4243);
{ // block
etiss_coverage_count(1, 4264);
code = 15ULL;
etiss_coverage_count(2, 4264, 4262);
} // block
} // conditional
 else if (cause == -7LL) { // conditional
etiss_coverage_count(2, 4248, 4246);
{ // block
etiss_coverage_count(1, 4267);
code = 1ULL;
etiss_coverage_count(2, 4267, 4265);
} // block
} // conditional
 else if (cause == -9LL) { // conditional
etiss_coverage_count(2, 4251, 4249);
{ // block
etiss_coverage_count(1, 4275);
code = RV32IMACFDOpenASIP_diss_calc_irq_mcause(cpu, system, plugin_pointers);
etiss_coverage_count(3, 4270, 4268, 4269);
etiss_coverage_count(1, 4271);
if (!(code)) { // conditional
etiss_coverage_count(2, 4273, 4272);
etiss_coverage_count(1, 4274);
{ // block
etiss_coverage_count(1, 4274);
return;
} // block
} // conditional
} // block
} // conditional
else { // conditional
{ // block
etiss_coverage_count(1, 4278);
code = 2ULL;
etiss_coverage_count(2, 4278, 4276);
} // block
} // conditional
RV32IMACFDOpenASIP_diss_raise(cpu, system, plugin_pointers, 0LL, code);
etiss_coverage_count(3, 4281, 4279, 4280);
} // block
}

etiss_uint32 RV32IMACFDOpenASIP_diss_calc_irq_mcause(ETISS_CPU * const cpu, ETISS_System * const system, void * const * const plugin_pointers)
{
etiss_coverage_count(1, 3339);
{ // block
etiss_coverage_count(1, 4473);
etiss_uint32 pending_interrupts = *((RV32IMACFDOpenASIP_diss*)cpu)->CSR[772ULL] & *((RV32IMACFDOpenASIP_diss*)cpu)->CSR[836ULL];
etiss_coverage_count(4, 4291, 4290, 4286, 4289);
etiss_coverage_count(1, 4292);
if (!(pending_interrupts)) { // conditional
etiss_coverage_count(2, 4294, 4293);
etiss_coverage_count(1, 4296);
{ // block
etiss_coverage_count(1, 4296);
return 0LL;
etiss_coverage_count(1, 4295);
} // block
} // conditional
etiss_uint32 mie = (etiss_uint32)(RV32IMACFDOpenASIP_diss_get_field(*((RV32IMACFDOpenASIP_diss*)cpu)->CSR[768ULL], 8ULL));
etiss_coverage_count(4, 4305, 4304, 4302, 4300);
etiss_uint32 m_enabled = ((RV32IMACFDOpenASIP_diss*)cpu)->PRIV < 3ULL || (((RV32IMACFDOpenASIP_diss*)cpu)->PRIV == 3ULL && mie);
etiss_coverage_count(9, 4317, 4316, 4309, 4307, 4314, 4312, 4310, 4313, 4315);
etiss_uint32 enabled_interrupts = (etiss_uint32)((pending_interrupts & ~(*((RV32IMACFDOpenASIP_diss*)cpu)->CSR[771ULL]) & -(m_enabled)));
etiss_coverage_count(10, 4331, 4330, 4327, 4324, 4319, 4323, 4322, 4326, 4325, 4328);
etiss_coverage_count(1, 4332);
if (enabled_interrupts == 0LL) { // conditional
etiss_coverage_count(3, 4335, 4333, 4334);
{ // block
etiss_coverage_count(1, 4372);
etiss_uint32 deleg = *((RV32IMACFDOpenASIP_diss*)cpu)->CSR[771ULL];
etiss_coverage_count(2, 4340, 4339);
etiss_uint32 sie = (etiss_uint32)(RV32IMACFDOpenASIP_diss_get_field(RV32IMACFDOpenASIP_diss_csr_read(cpu, system, plugin_pointers, 256ULL), 2ULL));
etiss_coverage_count(4, 4348, 4347, 4345, 4343);
etiss_uint32 s_enabled = ((RV32IMACFDOpenASIP_diss*)cpu)->PRIV < 1ULL || (((RV32IMACFDOpenASIP_diss*)cpu)->PRIV == 1ULL && sie);
etiss_coverage_count(9, 4360, 4359, 4352, 4350, 4357, 4355, 4353, 4356, 4358);
enabled_interrupts = (etiss_uint32)((pending_interrupts & deleg & -(s_enabled)));
etiss_coverage_count(10, 4371, 4361, 4370, 4367, 4364, 4362, 4363, 4366, 4365, 4368);
} // block
} // conditional
etiss_coverage_count(1, 4373);
if (enabled_interrupts) { // conditional
etiss_coverage_count(1, 4374);
{ // block
etiss_coverage_count(1, 4470);
etiss_coverage_count(1, 4375);
if (enabled_interrupts >> 12ULL) { // conditional
etiss_coverage_count(3, 4381, 4376, 4379);
{ // block
etiss_coverage_count(1, 4424);
enabled_interrupts = enabled_interrupts >> 12ULL << 12ULL;
etiss_coverage_count(7, 4424, 4412, 4423, 4418, 4413, 4416, 4421);
} // block
} // conditional
 else if (enabled_interrupts & 2048ULL) { // conditional
etiss_coverage_count(2, 4384, 4382);
{ // block
etiss_coverage_count(1, 4427);
enabled_interrupts = 2048ULL;
etiss_coverage_count(2, 4427, 4425);
} // block
} // conditional
 else if (enabled_interrupts & 8ULL) { // conditional
etiss_coverage_count(2, 4387, 4385);
{ // block
etiss_coverage_count(1, 4430);
enabled_interrupts = 8ULL;
etiss_coverage_count(2, 4430, 4428);
} // block
} // conditional
 else if (enabled_interrupts & 128ULL) { // conditional
etiss_coverage_count(2, 4390, 4388);
{ // block
etiss_coverage_count(1, 4433);
enabled_interrupts = 128ULL;
etiss_coverage_count(2, 4433, 4431);
} // block
} // conditional
 else if (enabled_interrupts & 512ULL) { // conditional
etiss_coverage_count(2, 4393, 4391);
{ // block
etiss_coverage_count(1, 4436);
enabled_interrupts = 512ULL;
etiss_coverage_count(2, 4436, 4434);
} // block
} // conditional
 else if (enabled_interrupts & 2ULL) { // conditional
etiss_coverage_count(2, 4396, 4394);
{ // block
etiss_coverage_count(1, 4439);
enabled_interrupts = 2ULL;
etiss_coverage_count(2, 4439, 4437);
} // block
} // conditional
 else if (enabled_interrupts & 32ULL) { // conditional
etiss_coverage_count(2, 4399, 4397);
{ // block
etiss_coverage_count(1, 4442);
enabled_interrupts = 32ULL;
etiss_coverage_count(2, 4442, 4440);
} // block
} // conditional
 else if (enabled_interrupts & 8192ULL) { // conditional
etiss_coverage_count(2, 4402, 4400);
{ // block
etiss_coverage_count(1, 4445);
enabled_interrupts = 8192ULL;
etiss_coverage_count(2, 4445, 4443);
} // block
} // conditional
 else if (enabled_interrupts & 1024ULL) { // conditional
etiss_coverage_count(2, 4405, 4403);
{ // block
etiss_coverage_count(1, 4448);
enabled_interrupts = 1024ULL;
etiss_coverage_count(2, 4448, 4446);
} // block
} // conditional
 else if (enabled_interrupts & 4ULL) { // conditional
etiss_coverage_count(2, 4408, 4406);
{ // block
etiss_coverage_count(1, 4451);
enabled_interrupts = 4ULL;
etiss_coverage_count(2, 4451, 4449);
} // block
} // conditional
 else if (enabled_interrupts & 64ULL) { // conditional
etiss_coverage_count(2, 4411, 4409);
{ // block
etiss_coverage_count(1, 4454);
enabled_interrupts = 64ULL;
etiss_coverage_count(2, 4454, 4452);
} // block
} // conditional
else { // conditional
etiss_coverage_count(1, 4456);
{ // block
etiss_coverage_count(1, 4456);
return 0LL;
etiss_coverage_count(1, 4455);
} // block
} // conditional
etiss_coverage_count(1, 4469);
return 2147483648ULL | RV32IMACFDOpenASIP_diss_ctz(enabled_interrupts);
etiss_coverage_count(4, 4468, 4464, 4467, 4466);
} // block
} // conditional
etiss_coverage_count(1, 4472);
return 0LL;
etiss_coverage_count(1, 4471);
} // block
}

void RV32IMACFDOpenASIP_diss_check_irq(ETISS_CPU * const cpu, ETISS_System * const system, void * const * const plugin_pointers)
{
etiss_coverage_count(1, 3340);
{ // block
etiss_coverage_count(1, 4482);
etiss_uint32 irq_mcause = RV32IMACFDOpenASIP_diss_calc_irq_mcause(cpu, system, plugin_pointers);
etiss_coverage_count(2, 4476, 4475);
etiss_coverage_count(1, 4477);
if (irq_mcause) { // conditional
etiss_coverage_count(1, 4478);
{ // block
etiss_coverage_count(1, 4481);
RV32IMACFDOpenASIP_diss_raise(cpu, system, plugin_pointers, 1ULL, irq_mcause);
etiss_coverage_count(3, 4481, 4479, 4480);
} // block
} // conditional
} // block
}
// clang-format on
