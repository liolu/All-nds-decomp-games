/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b01d8();                    /* extern */
M2C_UNK func_020b785c();                         /* extern */

void func_ov098_022272a8(s32 arg0, s32 arg1, s32 arg2) {
    func_020b785c(arg0 + 0x40);
    func_020b01d8(arg0 + 0x48, arg2);
}
