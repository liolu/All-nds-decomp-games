/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020d1e28();
s32 func_020d1d88(void *arg0, s32 *arg1, s8 arg2, s16 arg3, u16 arg4) {
    s32 sp4[3];
    s32 var_r2;
    void *var_r1;

    var_r2 = 0;
    var_r1 = arg0;
loop_1:
    if (M2C_FIELD(var_r1, u8 *, 9) == 0) {
        M2C_FIELD(var_r1, u8 *, 9)    = 1U;
        M2C_FIELD(var_r1, s32 *, 0)   = (s32) M2C_FIELD(arg1, s32 *, 0);
        M2C_FIELD(var_r1, s32 *, 4)   = (s32) M2C_FIELD(arg1, s32 *, 4);
        M2C_FIELD(var_r1, s8 *, 8)    = arg2;
        M2C_FIELD(var_r1, s16 *, 0xC) = arg3;
        M2C_FIELD(var_r1, u16 *, 0xA) = (u16) arg4;
        return 1;
    }
    var_r2 += 1;
    var_r1 += 0x10;
    if (var_r2 >= 0x19) {
        if (func_020d1e28((s32) arg0) != 0) {
            (*(s32 *) sp4)           = M2C_FIELD(arg1, s32 *, 0);
            M2C_FIELD(sp4, s32 *, 4) = M2C_FIELD(arg1, s32 *, 4);
            M2C_FIELD(sp4, s32 *, 8) = M2C_FIELD(arg1, s32 *, 8);
            return func_020d1d88((s32) arg0, sp4, arg2, arg3, (s32) arg4);
        }
        return 0;
    }
    goto loop_1;
}
