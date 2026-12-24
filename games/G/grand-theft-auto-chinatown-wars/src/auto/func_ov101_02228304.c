/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b785c();                    /* extern */
s32 func_ov101_022240d8();                  /* extern */

void func_ov101_02228304(s32 arg0, s32 arg1, s32 arg2) {
    func_020b785c(func_ov101_022240d8(arg0 + 0x2BC, 0), arg1);
    func_020b785c(func_ov101_022240d8(arg0 + 0x2BC, 1), arg2);
}
