/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02115ce0();                    /* extern */
M2C_UNK func_021165c4();               /* extern */
s32 func_021165e4();                        /* extern */

void func_0201e0ec(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == func_021165e4(arg2, arg3)) {
        func_021165c4(arg2, arg3, 0);
    }
    func_02115ce0(arg0, arg0 + arg1);
}
