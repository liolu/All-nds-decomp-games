/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02137300();                    /* extern */
M2C_UNK func_02137c00();               /* extern */
s32 func_02137c20();                        /* extern */

void func_0213254c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == func_02137c20(arg2, arg3)) {
        func_02137c00(arg2, arg3, 0);
    }
    func_02137300(arg0, arg0 + arg1);
}
