/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02007ec0();                                /* extern */
M2C_UNK func_02014500();                         /* extern */

void func_020144ec(s32 arg0) {
    if (func_02007ec0() != 0) {
        func_02014500(arg0);
    }
}
