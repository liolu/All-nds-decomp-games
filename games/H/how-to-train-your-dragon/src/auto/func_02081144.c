/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02080a9c();                         /* extern */
M2C_UNK func_02080aac();      /* extern */

s32 func_02081144(s32 arg0, s32 *arg1, s32 arg2) {
    s32 sp4;
    s32 sp0;

    sp4 = *arg1;
    sp0 = 0;
    func_02080aac(arg0, &sp4, &sp0, arg2);
    func_02080a9c(arg0 + 0x14);
    return arg0;
}
