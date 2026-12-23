/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01fff724();                    /* extern */
M2C_UNK func_020892e0();     /* extern */

void func_020893ec(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020892e0(arg0, 0x1B, arg1, arg2, arg3);
    func_01fff724(arg0, 3);
}
