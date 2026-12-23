/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201a788();                     /* extern */
M2C_UNK func_0201ae7c();                    /* extern */
M2C_UNK func_0201b804();                            /* extern */
M2C_UNK func_0201b8b0();                    /* extern */

void func_02026270(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK sp0;

    if (arg0 != 0) {
        func_0201b804();
        func_0201a788(arg0, M2C_FIELD(&sp0, u8 *, 0x10));
        func_0201b8b0(arg0, arg5);
        if (arg3 != 0x7FFFFFFF) {
            func_0201ae7c(arg0, arg3);
        }
    }
}
