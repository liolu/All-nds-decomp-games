/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020cbeb0(void *arg0, void *arg1, void *arg2, s32 *arg3) {
    s32 var_r1;
    s32 var_r4;

    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    var_r4                    = M2C_FIELD(arg2, s32 *, 0) - M2C_FIELD(arg1, s32 *, 0);
    if (var_r4 < 0) {
        var_r4 = 0 - var_r4;
    }
    var_r1 = M2C_FIELD(arg2, s32 *, 4) - M2C_FIELD(arg1, s32 *, 4);
    if (var_r1 < 0) {
        var_r1 = 0 - var_r1;
    }
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (var_r4 + var_r1);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) *arg3;
}
