#include "m2c.h"

void func_0209bbe8();
void func_0202fc98();
s32 func_0209c134();
s32 func_020977cc();
void func_020d0218();
s32 func_01ff9880();
void func_0209e788();
void func_0209e79c();
void func_0209e790();
void func_0202fc8c();
extern M2C_UNK data_020f10c4;
extern M2C_UNK data_020f10c8;
extern M2C_UNK data_020f10cc;
extern M2C_UNK data_020f10e8;
extern M2C_UNK data_020f1104;
extern M2C_UNK data_020f1120;
extern M2C_UNK data_0211018c;

void func_02038a40(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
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
    func_0209bbe8(arg0 + 0x1B8, M2C_FIELD(arg0, s32 *, 0x33C), M2C_FIELD(arg0, s32 *, 0x340));
    func_0202fc98(arg0, 0x19, 0, 0);
    temp_r4 = func_0209c134(M2C_FIELD(arg0, s32 *, 0x33C));
    if (M2C_FIELD(arg0, s32 *, 0x33C) == 8) {
        if (func_020977cc(&data_0211018c, 0x1F) != 0) {
            var_ip = &data_020f10c4;
        } else {
            var_ip = &data_020f10c8;
        }
        func_020d0218(sp4C, &data_020f10cc, temp_r4, temp_r4, /* extra? */ M2C_FIELD(arg0, s32 *, 0x340), /* extra? */ var_ip);
        if (func_020977cc(&data_0211018c, 0x1F) != 0) {
            var_ip_2 = &data_020f10c4;
        } else {
            var_ip_2 = &data_020f10c8;
        }
        func_020d0218(spC, &data_020f10e8, temp_r4, temp_r4, /* extra? */ M2C_FIELD(arg0, s32 *, 0x340),
                      /* extra? */ var_ip_2);
    } else if (M2C_FIELD(arg0, s32 *, 0x33C) == 0x16) {
        if (func_020977cc(&data_0211018c, 0x1E) != 0) {
            var_ip_3 = &data_020f10c4;
        } else {
            var_ip_3 = &data_020f10c8;
        }
        func_020d0218(sp4C, &data_020f10cc, temp_r4, temp_r4, /* extra? */ M2C_FIELD(arg0, s32 *, 0x340),
                      /* extra? */ var_ip_3);
        if (func_020977cc(&data_0211018c, 0x1E) != 0) {
            var_ip_4 = &data_020f10c4;
        } else {
            var_ip_4 = &data_020f10c8;
        }
        func_020d0218(spC, &data_020f10e8, temp_r4, temp_r4, /* extra? */ M2C_FIELD(arg0, s32 *, 0x340),
                      /* extra? */ var_ip_4);
    } else {
        func_020d0218(sp4C, &data_020f1104, temp_r4, temp_r4, /* extra? */ M2C_FIELD(arg0, s32 *, 0x340));
        func_020d0218(spC, &data_020f1120, temp_r4, temp_r4, /* extra? */ M2C_FIELD(arg0, s32 *, 0x340));
    }
    func_01ff9880(arg0 + 0x214, sp4C, spC);
    func_0209e788(sp8, arg0 + 0x1B8);
    func_0209e79c(sp8, M2C_FIELD(arg0, s32 *, 0x33C), M2C_FIELD(arg0, s32 *, 0x340), 0, arg0 + 0x214);
    func_0209e790(sp8);
    M2C_FIELD(arg0, s8 *, 0x3F8) = 0;
    M2C_FIELD(arg0, s16 *, 6)    = 1;
    func_0202fc8c(arg0, 1);
}
