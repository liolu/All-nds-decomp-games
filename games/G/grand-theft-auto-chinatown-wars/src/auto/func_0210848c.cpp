/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s8 *func_021095c4(...);                              

u8 func_0210848c(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    if (arg1 == 0) {
        var_r5 = (s32) (1);
    } else {
        var_r5 = (s32) (0);
    }
    if (var_r5 <= (s32) M2C_FIELD(func_021095c4(), u8 *, 0xD)) {
        var_r4 = (s32) (var_r5 * 4);
        do {
            if (arg0 == M2C_FIELD((func_021095c4() + var_r4), s32 *, 0xF4)) {
                return (u8) (M2C_FIELD((func_021095c4() + var_r5), u8 *, 0x2D0));
            }
            var_r4 += 4;
            var_r5 += 1;
        } while (var_r5 <= (s32) M2C_FIELD(func_021095c4(), u8 *, 0xD));
    }
    return (u8) (0xFFU);
}
}
