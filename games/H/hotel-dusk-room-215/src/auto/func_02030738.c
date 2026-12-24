#include "m2c.h"

void func_020306f8();
void func_0209bcf4();
void func_0209bbe8();
void func_0202fc98();
s32 func_0209c134();
void func_020d0218();
s32 func_020989c8();
s32 func_01ff98f8();
s32 func_01ff9880();
void func_0209e788();
void func_0209e79c();
void func_0209e790();
extern M2C_UNK data_020edcec;
extern M2C_UNK data_020edd14;
extern M2C_UNK data_020edd2c;
extern M2C_UNK data_020edd44;
extern M2C_UNK data_020edd48;
extern M2C_UNK data_020edd5c;
extern M2C_UNK data_020edd70;
extern M2C_UNK data_020edd8c;
extern M2C_UNK data_020edda8;
extern M2C_UNK data_020eddc4;
extern u16 data_0211018c;

void func_02030738(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp4C[16];
    s32 spC[16];
    s32 sp8[1];
    s32 temp_r4;
    s32 var_r5;

    var_r5 = arg2;
    func_020306f8(arg0, 0);
    func_0209bcf4(arg0 + 0x1B8);
    func_0209bbe8(arg0 + 0x1B8, arg1, var_r5);
    func_0202fc98(arg0, 0x1E, 0x20, 0x20);
    temp_r4 = func_0209c134(arg1);
    if (var_r5 == -1) {
        if (arg1 == 0x2D) {
            func_020d0218(sp4C, &data_020edd14, temp_r4, temp_r4,
                          /* extra? */ *((M2C_UNK *) ((s8 *) &data_020edcec + (data_0211018c * 4))));
            func_020d0218(spC, &data_020edd2c, temp_r4, temp_r4,
                          /* extra? */ *((M2C_UNK *) ((s8 *) &data_020edcec + (data_0211018c * 4))));
        } else if ((arg1 == 1) && (func_020989c8(&data_0211018c) == 1)) {
            func_020d0218(sp4C, &data_020edd14, temp_r4, temp_r4, /* extra? */ &data_020edd44);
            func_020d0218(spC, &data_020edd2c, temp_r4, temp_r4, /* extra? */ &data_020edd44);
        } else {
            func_020d0218(sp4C, &data_020edd48, temp_r4, temp_r4);
            func_020d0218(spC, &data_020edd5c, temp_r4, temp_r4);
        }
    } else if (arg1 == 0x2D) {
        func_020d0218(sp4C, &data_020edd70, temp_r4, temp_r4,
                      /* extra? */ *((M2C_UNK *) ((s8 *) &data_020edcec + (data_0211018c * 4))), /* extra? */ var_r5);
        func_020d0218(spC, &data_020edd8c, temp_r4, temp_r4,
                      /* extra? */ *((M2C_UNK *) ((s8 *) &data_020edcec + (data_0211018c * 4))), /* extra? */ var_r5);
    } else {
        func_020d0218(sp4C, &data_020edda8, temp_r4, temp_r4, /* extra? */ var_r5);
        func_020d0218(spC, &data_020eddc4, temp_r4, temp_r4, /* extra? */ var_r5);
    }
    func_01ff98f8(arg0 + 0x214);
    func_01ff9880(arg0 + 0x214, sp4C, spC);
    func_0209e788(sp8, arg0 + 0x1B8);
    if (var_r5 == -1) {
        var_r5 = 0;
    }
    func_0209e79c(sp8, arg1, var_r5, 0, arg0 + 0x214);
    func_0209e790(sp8);
}
