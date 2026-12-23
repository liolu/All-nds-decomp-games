/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ffc74();                       /* extern */
s32 func_020ffe18();                             /* extern */

void func_02100bbc(void *arg0) {
    s32 sp0;
    s32 var_r5;

    var_r5 = M2C_FIELD(arg0, s32 *, 0x7D8);
    if (var_r5 != 0) {
        sp0 = var_r5;
        if (var_r5 != 0) {
            do {
                var_r5 = func_020ffe18(var_r5);
                func_020ffc74(&sp0);
                sp0 = var_r5;
            } while (var_r5 != 0);
        }
        M2C_FIELD(arg0, s32 *, 0x7D8) = 0;
    }
}
