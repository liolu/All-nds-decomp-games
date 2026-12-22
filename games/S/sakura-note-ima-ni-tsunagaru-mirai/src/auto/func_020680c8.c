#include "m2c.h"

M2C_UNK func_02057e44();                    /* extern */
M2C_UNK func_02058524();      /* extern */

void func_020680c8(s32 arg0, s32 arg1) {
    if (arg1 > 8) {
        return;
    }
    func_02057e44(arg0, (arg1 * 0xA) << 0xC);
    func_02058524(arg0, arg0 + 0x7E8, arg1 - 1, 0x1000);
}
