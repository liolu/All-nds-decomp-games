/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0209a078();                             /* extern */
s32 func_0209a0ac();                             /* extern */
extern M2C_UNK data_0210f1ac;

void func_02057900(s32 arg0, s32 arg1, void *arg2) {
    s32 var_r2;
    s32 var_r3;

    var_r3 = -1;
    var_r2 = 0;
loop_1:
    if (arg0 == M2C_FIELD(((M2C_UNK *) ((s8 *) &data_0210f1ac + (var_r2 * 2))), s16 *, 0x14)) {
        var_r3 = var_r2;
    } else {
        var_r2 += 1;
        if (var_r2 < 8) {
            goto loop_1;
        }
    }
    M2C_FIELD(arg2, s8 *, 1) = (s8) var_r3;
    M2C_FIELD(arg2, u8 *, 0) = 0U;
    M2C_FIELD(arg2, s8 *, 2) = 0;
    if (func_0209a078(arg0) == 1) {
        M2C_FIELD(arg2, u8 *, 0) = 1U;
    }
    if (M2C_FIELD(arg2, u8 *, 0) == 0) {
        return;
    }
    if (func_0209a0ac(arg0) == 0) {
        M2C_FIELD(arg2, s8 *, 2) = 1;
    }
}
