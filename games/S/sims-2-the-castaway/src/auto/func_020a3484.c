#include "m2c.h"

M2C_UNK func_0209b180(s32, M2C_UNK);                /* extern */
s32 func_020a34b4();                                /* extern */

void func_020a3484(s32 arg0, s32 arg1) {
    if (func_020a34b4() == 0) {
        return;
    }
    func_0209b180(arg0 + 0x98 + ((arg1 >> 0x10) * 4), 0);
}
