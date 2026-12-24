/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_02097fa8(...);
void func_02097f90(...);
void func_0209826c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5) {
    u32 var_r1_2;
    u32 var_r0;
    s32 var_r4;
    s32 var_r2;
    s32 var_r1;
    s32 sp0;

    var_r4 = (s32) (0);
    sp0    = (s32) (arg3);
    var_r0 = (u32) (0);
    var_r1 = (s32) (arg0);
    do {
        if ((M2C_FIELD(var_r1, u8 *, 6) != 0) && (arg1 == M2C_FIELD(var_r1, s32 *, 0))) {
            var_r4 = (s32) (var_r1);
        }
        var_r0 += 1;
        var_r1 += 0xD8;
    } while (var_r0 < 0x10U);
    if (var_r4 != 0) {
        func_02097fa8(var_r4, arg2, sp0, (s32) arg5);
    }
    if (var_r4 == 0) {
        var_r1_2 = (u32) (0);
        var_r2   = (s32) (arg0);
        do {
            if (*(M2C_UNK *) var_r2 == 0) {
                var_r4 = (s32) (var_r2);
            }
            var_r1_2 += 1;
            var_r2 += 0xD8;
        } while (var_r1_2 < 0x10U);
        if (var_r4 != 0) {
            func_02097f90(var_r4, arg4, arg1, (s32) M2C_FIELD(arg0, u8 *, 0xD80));
            func_02097fa8(var_r4, arg2, sp0, (s32) arg5);
        }
    }
}
}
