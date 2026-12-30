#include "m2c.h"

void func_0209d694();
void func_020301a8();
s32 func_0209dbe0();
s32 func_02099230();
void func_020d066c();
s32 func_01ff9880();
void func_020a0234();
void func_020a0248();
void func_020a023c();
void func_0203019c();
extern M2C_UNK data_020f1704;
extern M2C_UNK data_020f1708;
extern M2C_UNK data_020f170c;
extern M2C_UNK data_020f1728;
extern M2C_UNK data_020f1744;
extern M2C_UNK data_020f1760;
extern M2C_UNK data_021105f8;

void func_02039024(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp4C[16];
    s32 spC[16];
    s32 sp8[1];
    M2C_UNK *var_ip;
    M2C_UNK *var_ip_2;
    M2C_UNK *var_ip_3;
    M2C_UNK *var_ip_4;
    s32 temp_r4;

    M2C_FIELD(arg0, s32 *, 0x3FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x33C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x340) = arg2;
    M2C_FIELD(arg0, s32 *, 0x344) = arg3;
    func_0209d694(arg0 + 0x1B8, M2C_FIELD(arg0, s32 *, 0x33C), M2C_FIELD(arg0, s32 *, 0x340));
    func_020301a8(arg0, 0x19, 0, 0);
    temp_r4 = func_0209dbe0(M2C_FIELD(arg0, s32 *, 0x33C));
    if (M2C_FIELD(arg0, s32 *, 0x33C) == 8) {
        if (func_02099230(&data_021105f8, 0x1F) != 0) {
            var_ip = &data_020f1704;
        } else {
            var_ip = &data_020f1708;
        }
        func_020d066c(sp4C, &data_020f170c, temp_r4, temp_r4, /* extra? */ M2C_FIELD(arg0, s32 *, 0x340), /* extra? */ var_ip);
        if (func_02099230(&data_021105f8, 0x1F) != 0) {
            var_ip_2 = &data_020f1704;
        } else {
            var_ip_2 = &data_020f1708;
        }
        func_020d066c(spC, &data_020f1728, temp_r4, temp_r4, /* extra? */ M2C_FIELD(arg0, s32 *, 0x340),
                      /* extra? */ var_ip_2);
    } else if (M2C_FIELD(arg0, s32 *, 0x33C) == 0x16) {
        if (func_02099230(&data_021105f8, 0x1E) != 0) {
            var_ip_3 = &data_020f1704;
        } else {
            var_ip_3 = &data_020f1708;
        }
        func_020d066c(sp4C, &data_020f170c, temp_r4, temp_r4, /* extra? */ M2C_FIELD(arg0, s32 *, 0x340),
                      /* extra? */ var_ip_3);
        if (func_02099230(&data_021105f8, 0x1E) != 0) {
            var_ip_4 = &data_020f1704;
        } else {
            var_ip_4 = &data_020f1708;
        }
        func_020d066c(spC, &data_020f1728, temp_r4, temp_r4, /* extra? */ M2C_FIELD(arg0, s32 *, 0x340),
                      /* extra? */ var_ip_4);
    } else {
        func_020d066c(sp4C, &data_020f1744, temp_r4, temp_r4, /* extra? */ M2C_FIELD(arg0, s32 *, 0x340));
        func_020d066c(spC, &data_020f1760, temp_r4, temp_r4, /* extra? */ M2C_FIELD(arg0, s32 *, 0x340));
    }
    func_01ff9880(arg0 + 0x214, sp4C, spC);
    func_020a0234(sp8, arg0 + 0x1B8);
    func_020a0248(sp8, M2C_FIELD(arg0, s32 *, 0x33C), M2C_FIELD(arg0, s32 *, 0x340), 0, arg0 + 0x214);
    func_020a023c(sp8);
    M2C_FIELD(arg0, s8 *, 0x3F8) = 0;
    M2C_FIELD(arg0, s16 *, 6)    = 1;
    func_0203019c(arg0, 1);
}
