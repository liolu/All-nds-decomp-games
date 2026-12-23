/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ffacd4();                       /* extern */
M2C_UNK func_01ffaea0();                  /* extern */

void func_020c07d8(s32 arg0, s32 *arg1) {
    s32 sp0;

    sp0   = *arg1;
    *arg1 = 0x80000000;
    func_01ffaea0(arg0 + 0x5C, &sp0);
    func_01ffacd4(&sp0);
}
