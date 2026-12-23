/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020dc67c();                   /* extern */

void func_020b090c(s32 *arg0, void *arg1) {
    s32 sp4;
    s32 sp0;
    s32 var_r6;
    s32 var_r6_2;

    var_r6 = 0;
    if ((0x20000 & M2C_FIELD(M2C_FIELD(arg1, void **, 0x50), s32 *, 0xA8)) && (M2C_FIELD(arg1, s32 *, 0x64) == 6)) {
        sp4 = 0xA2;
        if (func_020dc67c(arg1, &sp4) != 0) {
            var_r6 = 1;
        }
    }
    if (var_r6 != 0) {
        *arg0 = 0xA2;
        return;
    }
    var_r6_2 = 0;
    if ((0x20000 & M2C_FIELD(M2C_FIELD(arg1, void **, 0x50), s32 *, 0xA8)) && (M2C_FIELD(arg1, s32 *, 0x64) == 2)) {
        sp0 = 0xA4;
        if (func_020dc67c(arg1, &sp0) != 0) {
            var_r6_2 = 1;
        }
    }
    if (var_r6_2 != 0) {
        *arg0 = 0xA4;
        return;
    }
    *arg0 = 0xA3;
}
