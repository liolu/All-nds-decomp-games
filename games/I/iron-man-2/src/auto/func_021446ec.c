/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020212e0();                    /* extern */
s32 func_02129774();                          /* extern */

void func_021446ec(void *arg0, s32 *arg1) {
    s32 var_r1;
    s32 var_r4;

    if (*arg1 == 0x49646C65) {
        var_r4 = M2C_FIELD(arg0, s32 *, 0x154);
        var_r1 = var_r4;
        if (var_r4 != 0) {
            var_r1 = var_r4 - 4;
        }
        if (var_r1 != 0) {
            if (var_r4 != 0) {
                var_r4 -= 4;
            }
            func_020212e0(var_r4, func_02129774(arg0 + 0x15C));
        }
    }
}
