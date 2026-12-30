#include "m2c.h"

void func_0203123c();
void func_0209d838();
void func_0209d72c();
void func_020307dc();
s32 func_0209dc78();
void func_020d23c0();
s32 func_0209a50c();
s32 func_01ff98f8();
s32 func_01ff9880();
void func_020a02cc();
void func_020a02e0();
void func_020a02d4();
extern M2C_UNK data_020f0280;
extern M2C_UNK data_020f02a8;
extern M2C_UNK data_020f02c0;
extern M2C_UNK data_020f02d8;
extern M2C_UNK data_020f02dc;
extern M2C_UNK data_020f02f0;
extern M2C_UNK data_020f0304;
extern M2C_UNK data_020f0320;
extern M2C_UNK data_020f033c;
extern M2C_UNK data_020f0358;
extern u16 data_02113694;

void func_0203127c(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp4C[16];
    s32 spC[16];
    s32 sp8[1];
    s32 temp_r4;
    s32 var_r5;

    var_r5 = arg2;
    func_0203123c(arg0, 0);
    func_0209d838(arg0 + 0x1B8);
    func_0209d72c(arg0 + 0x1B8, arg1, var_r5);
    func_020307dc(arg0, 0x1E, 0x20, 0x20);
    temp_r4 = func_0209dc78(arg1);
    if (var_r5 == -1) {
        if (arg1 == 0x2D) {
            func_020d23c0(sp4C, &data_020f02a8, temp_r4, temp_r4,
                          /* extra? */ *((M2C_UNK *) ((s8 *) &data_020f0280 + (data_02113694 * 4))));
            func_020d23c0(spC, &data_020f02c0, temp_r4, temp_r4,
                          /* extra? */ *((M2C_UNK *) ((s8 *) &data_020f0280 + (data_02113694 * 4))));
        } else if ((arg1 == 1) && (func_0209a50c(&data_02113694) == 1)) {
            func_020d23c0(sp4C, &data_020f02a8, temp_r4, temp_r4, /* extra? */ &data_020f02d8);
            func_020d23c0(spC, &data_020f02c0, temp_r4, temp_r4, /* extra? */ &data_020f02d8);
        } else {
            func_020d23c0(sp4C, &data_020f02dc, temp_r4, temp_r4);
            func_020d23c0(spC, &data_020f02f0, temp_r4, temp_r4);
        }
    } else if (arg1 == 0x2D) {
        func_020d23c0(sp4C, &data_020f0304, temp_r4, temp_r4,
                      /* extra? */ *((M2C_UNK *) ((s8 *) &data_020f0280 + (data_02113694 * 4))), /* extra? */ var_r5);
        func_020d23c0(spC, &data_020f0320, temp_r4, temp_r4,
                      /* extra? */ *((M2C_UNK *) ((s8 *) &data_020f0280 + (data_02113694 * 4))), /* extra? */ var_r5);
    } else {
        func_020d23c0(sp4C, &data_020f033c, temp_r4, temp_r4, /* extra? */ var_r5);
        func_020d23c0(spC, &data_020f0358, temp_r4, temp_r4, /* extra? */ var_r5);
    }
    func_01ff98f8(arg0 + 0x214);
    func_01ff9880(arg0 + 0x214, sp4C, spC);
    func_020a02cc(sp8, arg0 + 0x1B8);
    if (var_r5 == -1) {
        var_r5 = 0;
    }
    func_020a02e0(sp8, arg1, var_r5, 0, arg0 + 0x214);
    func_020a02d4(sp8);
}
