/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02036674();       /* extern */
M2C_UNK func_020368d4();                  /* extern */

void func_020366f0(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *sp0;

    func_02036674(&sp0, *arg0, arg1, arg2);
    if (arg3 != *sp0) {
        func_020368d4(sp0, arg3);
    }
}
