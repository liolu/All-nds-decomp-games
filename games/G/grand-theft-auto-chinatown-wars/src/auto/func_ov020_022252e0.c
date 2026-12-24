/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b7774();                        /* extern */

s32 func_ov020_022252e0(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 == -1) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x764);
    }
    if (M2C_FIELD(arg0, s32 *, 0x758) == 0) {
        if (var_r1 == 0) {
            return 3;
        }
        if (var_r1 <= 2) {
            return func_020b7774(4, 6);
        }
        return func_020b7774(6, 9);
    }
    if (var_r1 == 0) {
        return 3;
    }
    if (var_r1 <= 2) {
        return func_020b7774(4, 0xB);
    }
    return func_020b7774(8, 0xE);
}
