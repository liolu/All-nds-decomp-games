/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211c594();
void func_0211c0f8();
void func_0211c608();
void func_0211c798();
extern u8 data_02157454;
extern M2C_UNK data_0216ee8c;
extern M2C_UNK data_0216ef08;
void func_0211c7d8(s32 arg0, s32 arg1, s32 arg2, M2C_UNK (*arg3)(s32, s32, s32, u8 *, s32), s32 arg4) {
    s32 spC[4];
    unsigned long var_r1;
    u8 *var_r2;
    u8 *var_r3;
    u8 temp_r0;
    s32 var_r5;
    var_r3 = &data_02157454;
    var_r5 = 0;
    var_r2 = spC;
    var_r1 = 0x10;
    do {
        temp_r0 = *var_r3;
        var_r3 += 1;
        *var_r2 = temp_r0;
        var_r2 += 1;
        var_r1 -= 1;
    } while (var_r1 != 0);
    if ((*((s32 *) (((s8 *) (&data_0216ee8c)) + 8))) != (-1)) {
        var_r5 = func_0211c594(arg0, arg1);
    }
    if (var_r5 <= 0) {
        func_0211c0f8();
        *((M2C_UNK **) (((s8 *) (&data_0216ee8c)) + 0)) = &data_0216ef08;
        func_0211c608((s32) spC, 0xF);
        if (arg3 != ((void *) 0)) {
            arg3(arg2, 0, 0, spC, arg4);
        }
    } else {
        func_0211c798(0, arg2, 0, 0, 0, arg3, arg4);
    }
}
