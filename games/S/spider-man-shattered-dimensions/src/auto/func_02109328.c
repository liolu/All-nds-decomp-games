/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02108fe4();          /* extern */
s32 func_02109100();       /* extern */

void func_02109328(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp4;

    sp4 = 0;
    if (func_02109100(arg0, arg2, arg3, &sp4, 1) == 0) {
        func_02108fe4(arg0, arg1, sp4, 0);
    }
}
