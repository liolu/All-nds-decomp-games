#include "m2c.h"

M2C_UNK func_02005620(); /* extern */
M2C_UNK func_02007b74();                      /* extern */
M2C_UNK func_02083c64();                            /* extern */

void func_02084000(void *arg0) {
    s32 var_r0;

    func_02005620(0x30, 0, 1, 0);
    if (M2C_FIELD(arg0, s32 *, 0xC) & 0x10) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_02007b74(arg0);
    }
    func_02083c64();
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
}
