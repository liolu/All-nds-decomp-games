/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204693c();       /* extern */
M2C_UNK func_02046b44();                  /* extern */

void func_020469d8(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    s32 *sp0;

    func_0204693c(&sp0, *arg0, *arg1, arg2);
    if (arg3 != *sp0) {
        func_02046b44(sp0, arg3);
    }
}
