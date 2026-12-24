#include "m2c.h"
extern "C" {
void func_0204aad0(...);
u32 func_0204acb4(s8 *arg0, u32 arg1, s32 arg2) {
    s32 var_r1;
    u32 var_r8;
    s32 var_r9;
    s32 var_r4;
    s8 *var_r0;

    var_r0 = (s8 *) (arg0);
    var_r4 = (s32) (M2C_FIELD(var_r0, s32 *, 4));
    var_r9 = (s32) ((arg1 * 0x2C) + var_r4);
    var_r8 = (u32) (0);
    if (arg1 != 0) {
        do {
            M2C_FIELD(var_r4, s8 **, 0) = (s8 *) (var_r0);
            M2C_FIELD(var_r4, s32 *, 4) = (s32) ((s32) (var_r4 + 0x2C));
            M2C_FIELD(var_r4, s32 *, 8) = (s32) (0);
            if (arg2 != 0) {
                var_r1 = (s32) (var_r9);
            } else {
                var_r1 = (s32) (0);
            }
            M2C_FIELD(var_r4, s32 *, 0x1C) = (s32) (var_r1);
            func_0204aad0(var_r4);
            var_r8 += 1;
            var_r0 = (s8 *) ((s8 *) var_r4);
            var_r9 += arg2;
            var_r4 = (s32) (M2C_FIELD(var_r4, s32 *, 4));
        } while (var_r8 < arg1);
    }
    M2C_FIELD(var_r0, s32 *, 4) = (s32) (0);
    return (u32) (var_r8);
}
}
