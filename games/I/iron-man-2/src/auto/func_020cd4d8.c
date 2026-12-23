/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020cd4d8(s32 *arg0, s32 arg1, s32 arg2) {
    void *var_r1;

    if (arg2 < 0) {
        *arg0 = 0x11;
        return;
    }
    var_r1 = M2C_FIELD((arg1 + (arg2 * 8)), void **, 0xC4);
    if (var_r1 != NULL) {
        var_r1 -= 4;
    }
    *arg0 = M2C_FIELD(var_r1, s32 *, 0x68);
}
