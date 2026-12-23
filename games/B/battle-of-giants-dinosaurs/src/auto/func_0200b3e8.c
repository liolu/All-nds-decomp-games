/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000f5c();                   /* extern */
M2C_UNK func_020010c4();       /* extern */

void func_0200b3e8(s32 arg0, s32 arg1, s32 *arg2) {
    s32 sp4;
    M2C_UNK sp0;

    func_02000f5c(&sp0);
    sp4 = 0 - *arg2;
    func_020010c4(arg0, &sp4, &sp0);
}
