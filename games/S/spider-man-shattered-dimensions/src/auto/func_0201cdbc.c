/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020106b4();                    /* extern */
M2C_UNK func_02010f64();                            /* extern */
M2C_UNK func_02010fe8();                    /* extern */

void func_0201cdbc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg0 != 0) {
        func_02010f64();
        func_02010fe8(arg0, arg4);
        if (arg3 != 0x7FFFFFFF) {
            func_020106b4(arg0, arg3);
        }
    }
}
