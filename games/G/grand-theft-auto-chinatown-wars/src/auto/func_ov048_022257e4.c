/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020abc28();                    /* extern */
M2C_UNK func_020b01d8();                         /* extern */

void func_ov048_022257e4(s32 arg0, s32 arg1, s32 arg2) {
    func_020b01d8(arg0 + 0x58);
    func_020abc28(arg0 + 0x3C, arg2);
}
