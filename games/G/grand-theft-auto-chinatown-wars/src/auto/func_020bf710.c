/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020b785c();                    /* extern */

void func_020bf710(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02016cbc(arg0 + 0x28);
    func_020b785c(arg0 + 0x40, arg2);
    func_02016cbc(arg0 + 0x30, arg3);
}
