/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02021030();                    /* extern */
s32 func_02024218();                             /* extern */

void func_0208e6b8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_02024218(arg0 + 8);
    if (arg2 > 0) {
        func_02021030(temp_r0, 1);
        return;
    }
    if (arg2 < 0) {
        func_02021030(temp_r0, 2);
    }
}
