/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02010bdc();                    /* extern */
M2C_UNK func_02011544();                            /* extern */
M2C_UNK func_020115f0();                    /* extern */

void func_0201d900(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0 != 0) {
        func_02011544();
        func_020115f0(arg0, arg4);
        if (arg3 != 0x7FFFFFFF) {
            func_02010bdc(arg0, arg3);
        }
    }
}
