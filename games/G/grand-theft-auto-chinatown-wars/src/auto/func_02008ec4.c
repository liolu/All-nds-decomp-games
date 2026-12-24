/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200ba14();                    /* extern */
M2C_UNK func_0200baf4();                    /* extern */

void func_02008ec4(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 == 0) {
        func_0200ba14(arg0 + 0x24, arg2);
        func_0200baf4(arg0 + 0x24, 0);
        return;
    }
    func_0200ba14(arg0 + 0x44C, arg2);
    func_0200baf4(arg0 + 0x44C, 0);
}
