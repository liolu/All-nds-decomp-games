/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cc1bc();               /* extern */
M2C_UNK func_020ce5b0();                    /* extern */
M2C_UNK func_020ce5d4();                            /* extern */

void func_020ca950(s32 arg0, s32 arg1, s32 arg2) {
    func_020ce5b0(arg2, (arg0 + 0x1F) & ~0x1F);
    func_020ce5d4();
    func_020cc1bc(arg2, arg0, arg1);
}
