/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aaa0c();               /* extern */
M2C_UNK func_020aaa38();                  /* extern */

void func_020a8004(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0;

    func_020aaa0c(arg1, arg2, 1);
    sp0 = 0x1000;
    func_020aaa38(arg1, &sp0);
}
