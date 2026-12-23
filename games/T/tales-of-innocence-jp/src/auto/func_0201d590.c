/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200e6cc();                        /* extern */
s32 func_0201d468();                     /* extern */
s32 func_02044228();                  /* extern */

s32 func_0201d590(void *arg0, s32 arg1) {
    M2C_UNK sp0;
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_0200e6cc(arg1 << 0xC, (func_0201d468(arg0, M2C_FIELD(arg0, s32 *, 0x30)) + 2) * 3);
    if (func_02044228(temp_r0, &sp0) > 0) {
        var_r0 = (temp_r0 >> 0xC) + 1;
    } else {
        var_r0 = temp_r0 >> 0xC;
    }
    if (var_r0 < 0) {
        return 0;
    }
    if (var_r0 > 0x4E20) {
        var_r0 = 0x4E20;
    }
    return var_r0;
}
