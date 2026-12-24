/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020abc28();                         /* extern */
M2C_UNK func_020b785c();                    /* extern */
s32 func_ov101_022240d8();                  /* extern */

void func_ov101_02229220(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020abc28(arg0 + 0x68);
    func_020b785c(func_ov101_022240d8(arg0 + 0x58, 0), arg2);
    func_020b785c(func_ov101_022240d8(arg0 + 0x58, 1), arg3);
}
