#include "m2c.h"

void func_02030c08();
void func_0209d7a0();
void func_0209d694();
void func_020301a8();
s32 func_0209dbe0();
void func_020d066c();
s32 func_0209a470();
s32 func_01ff98f8();
s32 func_01ff9880();
void func_020a0234();
void func_020a0248();
void func_020a023c();
extern M2C_UNK data_020ee454;
extern M2C_UNK data_020ee47c;
extern M2C_UNK data_020ee494;
extern M2C_UNK data_020ee4ac;
extern M2C_UNK data_020ee4b0;
extern M2C_UNK data_020ee4c4;
extern M2C_UNK data_020ee4d8;
extern M2C_UNK data_020ee4f4;
extern M2C_UNK data_020ee510;
extern M2C_UNK data_020ee52c;
extern u16 data_021105f8;

void func_02030c48(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp4C[16];
    s32 spC[16];
    s32 sp8[1];
    s32 temp_r4;
    s32 var_r5;

    var_r5 = arg2;
    func_02030c08(arg0, 0);
    func_0209d7a0(arg0 + 0x1B8);
    func_0209d694(arg0 + 0x1B8, arg1, var_r5);
    func_020301a8(arg0, 0x1E, 0x20, 0x20);
    temp_r4 = func_0209dbe0(arg1);
    if (var_r5 == -1) {
        if (arg1 == 0x2D) {
            func_020d066c(sp4C, &data_020ee47c, temp_r4, temp_r4,
                          /* extra? */ *((M2C_UNK *) ((s8 *) &data_020ee454 + (data_021105f8 * 4))));
            func_020d066c(spC, &data_020ee494, temp_r4, temp_r4,
                          /* extra? */ *((M2C_UNK *) ((s8 *) &data_020ee454 + (data_021105f8 * 4))));
        } else if ((arg1 == 1) && (func_0209a470(&data_021105f8) == 1)) {
            func_020d066c(sp4C, &data_020ee47c, temp_r4, temp_r4, /* extra? */ &data_020ee4ac);
            func_020d066c(spC, &data_020ee494, temp_r4, temp_r4, /* extra? */ &data_020ee4ac);
        } else {
            func_020d066c(sp4C, &data_020ee4b0, temp_r4, temp_r4);
            func_020d066c(spC, &data_020ee4c4, temp_r4, temp_r4);
        }
    } else if (arg1 == 0x2D) {
        func_020d066c(sp4C, &data_020ee4d8, temp_r4, temp_r4,
                      /* extra? */ *((M2C_UNK *) ((s8 *) &data_020ee454 + (data_021105f8 * 4))), /* extra? */ var_r5);
        func_020d066c(spC, &data_020ee4f4, temp_r4, temp_r4,
                      /* extra? */ *((M2C_UNK *) ((s8 *) &data_020ee454 + (data_021105f8 * 4))), /* extra? */ var_r5);
    } else {
        func_020d066c(sp4C, &data_020ee510, temp_r4, temp_r4, /* extra? */ var_r5);
        func_020d066c(spC, &data_020ee52c, temp_r4, temp_r4, /* extra? */ var_r5);
    }
    func_01ff98f8(arg0 + 0x214);
    func_01ff9880(arg0 + 0x214, sp4C, spC);
    func_020a0234(sp8, arg0 + 0x1B8);
    if (var_r5 == -1) {
        var_r5 = 0;
    }
    func_020a0248(sp8, arg1, var_r5, 0, arg0 + 0x214);
    func_020a023c(sp8);
}
