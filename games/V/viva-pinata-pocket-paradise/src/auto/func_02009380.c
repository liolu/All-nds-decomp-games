/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008d20();                      /* extern */
s32 func_02022bd0();                                /* extern */
M2C_UNK func_02077134();                 /* extern */
M2C_UNK func_0208498c();                 /* extern */
s32 func_020849c8();                             /* extern */

s32 func_02009380(void *arg0) {
    s8 var_r1;

    if (func_02022bd0() != 0) {
        func_02008d20(arg0);
        func_02077134(arg0, 5);
        func_0208498c(arg0 + 0x142, 1);
        if (M2C_FIELD(arg0, s32 *, 0x130) == 0x166) {
            if (func_020849c8(1) != 0) {
                var_r1 = 1;
            } else {
                var_r1 = 0;
            }
            M2C_FIELD(arg0, s8 *, 0x1C5) = var_r1;
        }
        return 1;
    }
    return 0;
}
