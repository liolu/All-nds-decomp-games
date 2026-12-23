/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0207084c();                             /* extern */
M2C_UNK func_02072a00();           /* extern */
M2C_UNK func_02072b5c();          /* extern */

void func_02072c54(s32 arg0, s32 arg1) {
    s32 sp4;
    s32 sp0;

    func_02072a00(arg1, &sp4, &sp0);
    func_02072b5c(arg0, arg1, sp4, func_0207084c(sp0) + 1);
}
