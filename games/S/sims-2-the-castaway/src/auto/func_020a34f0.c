#include "m2c.h"

M2C_UNK func_0209b0e4(s32, M2C_UNK);                /* extern */
s32 func_020a3418();                                /* extern */

void func_020a34f0(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if (func_020a3418() == 0) {
        return;
    }
    func_0209b0e4(arg0 + 0x98 + ((arg1 >> 0x10) * 4), arg2);
}
