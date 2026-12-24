/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6cf8();                   /* extern */
M2C_UNK func_020b7e04();         /* extern */

void func_020b7e40(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[3];

    func_020a6cf8(sp0);
    func_020b7e04(arg0, sp0, arg2);
}
