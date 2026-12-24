/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02053820();               /* extern */
M2C_UNK func_02053828();                         /* extern */
M2C_UNK func_020623ac();                    /* extern */

void func_020624ec(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02053828(arg0 + 0x530);
    func_02053820(arg0 + 0x530, 1, arg2);
    func_02053820(arg0 + 0x530, 0xC, arg2);
    if (arg3 != 0) {
        func_02053820(arg0 + 0x530, 0xF, arg2);
    }
    func_020623ac(arg0, 1);
}
