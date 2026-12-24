/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_020020b8();
s32 func_0204a79c();
void func_0204a2e4();
void func_02024a38();
s32 func_0201f654();
s32 func_0201f63c();
void func_0204a700();
void func_0204a65c();
extern s32 data_0207c668;
extern M2C_UNK data_02080160;
void func_0204f554(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r2;
    s32 temp_r6;
    s32 var_r7;
    s32 var_r8;
    int new_var;
    u32 temp_r1;
    temp_r0 = (*((u8 *) (((s8 *) (&data_02080160)) + (*((s32 *) (((s8 *) arg0) + 0x1C)))))) << 0xC;
    temp_r2 = *((s32 *) (((s8 *) arg0) + 0x10));
    new_var = ((((s64) ((s32) temp_r2)) * temp_r0) + 0x800) >> 0xC;
    temp_r6 = func_020020b8(0x3C000, (s32) new_var);
    if (((*((u8 *) (((s8 *) arg0) + 0x18))) == 0) && (((u32) func_0204a79c(arg0)) < 0x10U)) {
        temp_r0_2 = *((s32 *) (((s8 *) arg0) + 0x14));
        if (temp_r0_2 >= temp_r6) {
            func_0204a2e4(arg0);
            func_02024a38(data_0207c668, 6);
            *((s32 *) (((s8 *) arg0) + 0x14)) = 0;
        } else {
            *((s32 *) (((s8 *) arg0) + 0x14)) = (s32) (temp_r0_2 + arg1);
        }
    }
    var_r7 = func_0201f654(arg0 + 0x560);
    if (var_r7 != 0) {
        var_r7 -= 0x10;
    }
    while (var_r7 != 0) {
        var_r8 = func_0201f63c(var_r7 + 0x10);
        if (var_r8 != 0) {
            var_r8 -= 0x10;
        }
        func_0204a700(arg0, var_r7, arg1);
        if ((*((u8 *) (((s8 *) var_r7) + 0x131))) != 0) {
            if ((*((s32 *) (((s8 *) arg0) + 0x150))) == var_r7) {
                *((s32 *) (((s8 *) arg0) + 0x150)) = 0;
            }
            func_0204a65c(arg0, var_r7);
        }
        var_r7 = var_r8;
    }
}
