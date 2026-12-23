/* compiler: dsi/1.1  */
#include "engine.h"
#include "m2c.h"

void func_0200f3d4(s32 arg0, s32 arg1, s32 arg2) {
    u32 var_lr;
    u32 var_r4;

    if (arg2 <= 0) {
        return;
    }
    var_r4 = M2C_FIELD(arg0, u32 *, 0);
    var_lr = 0;
    if (var_r4 > (u32) arg2) {
        var_r4 = (u32) arg2;
    }
    for (; var_lr < var_r4; var_lr += 1) {
        *(s8 *) (M2C_FIELD(arg0, s32 *, 4) + var_lr) = *(s8 *) (arg1 + var_lr);
    }
    M2C_FIELD(arg0, u32 *, 0) = (u32) (M2C_FIELD(arg0, u32 *, 0) - var_r4);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + arg2);
}