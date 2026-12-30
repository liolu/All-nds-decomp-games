#include "m2c.h"

void func_0209d72c();
void func_020307dc();
s32 func_0209dc78();
s32 func_020992cc();
void func_020d23c0();
s32 func_01ff9880();
void func_020a02cc();
void func_020a02e0();
void func_020a02d4();
void func_020307d0();
extern M2C_UNK data_020f379c;
extern M2C_UNK data_020f37a0;
extern M2C_UNK data_020f37a4;
extern M2C_UNK data_020f37c0;
extern M2C_UNK data_020f37dc;
extern M2C_UNK data_020f37f8;
extern M2C_UNK data_02113694;

void func_02039588(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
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
    func_0209d72c(arg0 + 0x1B8, M2C_FIELD(arg0, s32 *, 0x33C), M2C_FIELD(arg0, s32 *, 0x340));
    func_020307dc(arg0, 0x19, 0, 0);
    temp_r4 = func_0209dc78(M2C_FIELD(arg0, s32 *, 0x33C));
    if (M2C_FIELD(arg0, s32 *, 0x33C) == 8) {
        if (func_020992cc(&data_02113694, 0x1F) != 0) {
            var_ip = &data_020f379c;
        } else {
            var_ip = &data_020f37a0;
        }
        func_020d23c0(sp4C, &data_020f37a4, temp_r4, temp_r4, /* extra? */ M2C_FIELD(arg0, s32 *, 0x340), /* extra? */ var_ip);
        if (func_020992cc(&data_02113694, 0x1F) != 0) {
            var_ip_2 = &data_020f379c;
        } else {
            var_ip_2 = &data_020f37a0;
        }
        func_020d23c0(spC, &data_020f37c0, temp_r4, temp_r4, /* extra? */ M2C_FIELD(arg0, s32 *, 0x340),
                      /* extra? */ var_ip_2);
    } else if (M2C_FIELD(arg0, s32 *, 0x33C) == 0x16) {
        if (func_020992cc(&data_02113694, 0x1E) != 0) {
            var_ip_3 = &data_020f379c;
        } else {
            var_ip_3 = &data_020f37a0;
        }
        func_020d23c0(sp4C, &data_020f37a4, temp_r4, temp_r4, /* extra? */ M2C_FIELD(arg0, s32 *, 0x340),
                      /* extra? */ var_ip_3);
        if (func_020992cc(&data_02113694, 0x1E) != 0) {
            var_ip_4 = &data_020f379c;
        } else {
            var_ip_4 = &data_020f37a0;
        }
        func_020d23c0(spC, &data_020f37c0, temp_r4, temp_r4, /* extra? */ M2C_FIELD(arg0, s32 *, 0x340),
                      /* extra? */ var_ip_4);
    } else {
        func_020d23c0(sp4C, &data_020f37dc, temp_r4, temp_r4, /* extra? */ M2C_FIELD(arg0, s32 *, 0x340));
        func_020d23c0(spC, &data_020f37f8, temp_r4, temp_r4, /* extra? */ M2C_FIELD(arg0, s32 *, 0x340));
    }
    func_01ff9880(arg0 + 0x214, sp4C, spC);
    func_020a02cc(sp8, arg0 + 0x1B8);
    func_020a02e0(sp8, M2C_FIELD(arg0, s32 *, 0x33C), M2C_FIELD(arg0, s32 *, 0x340), 0, arg0 + 0x214);
    func_020a02d4(sp8);
    M2C_FIELD(arg0, s8 *, 0x3F8) = 0;
    M2C_FIELD(arg0, s16 *, 6)    = 1;
    func_020307d0(arg0, 1);
}
