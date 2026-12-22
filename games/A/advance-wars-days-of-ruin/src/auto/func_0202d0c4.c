#include "m2c.h"

M2C_UNK func_02008ed0();                    /* extern */
M2C_UNK func_02009cc4();   /* extern */
s32 func_02009cf8();                /* extern */

void func_0202d0c4(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg0 == func_02009cf8(arg2, arg3)) {
        func_02009cc4(arg2, arg3, 0);
    }
    func_02008ed0(arg0, arg0 + arg1);
}
