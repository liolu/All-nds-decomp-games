/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008db4();                         /* extern */
M2C_UNK func_02008e14(); /* extern */

s32 func_02008d88(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02008db4(arg0 + 0x30);
    func_02008e14(arg0, arg1, arg2, arg3, 0, 0, 0);
    return arg0;
}
