/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b6fd0();
void func_020b6788();
extern M2C_UNK data_021ec8b0;

void func_020b6808(void *arg0) {
    void *var_r5;
    s32 var_r7;
    s32 var_r6;
    s32 var_r4;

    var_r5 = arg0;
    var_r4 = 0;
    var_r7 = var_r5 + 0xC;
    var_r6 = var_r5 + 0x54;
    do {
        M2C_FIELD(var_r5, s8 *, 0x15) = 0;
        func_020b6788(var_r7, func_020b6fd0((s32) &data_021ec8b0, var_r4));
        M2C_FIELD(var_r5, s16 *, 0xC) = 0;
        M2C_FIELD(var_r5, s16 *, 0xE) = 0;
        M2C_FIELD(var_r5, s8 *, 0x5D) = 1;
        func_020b6788(var_r6, func_020b6fd0((s32) &data_021ec8b0, var_r4));
        M2C_FIELD(var_r5, s16 *, 0x54) = 0;
        var_r4 += 1;
        M2C_FIELD(var_r5, s16 *, 0x56) = 0;
        var_r5 += 0xC;
        var_r7 += 0xC;
        var_r6 += 0xC;
    } while ((u32) var_r4 < 6U);
}
