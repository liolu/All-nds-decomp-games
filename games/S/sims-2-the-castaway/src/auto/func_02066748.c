#include "m2c.h"

M2C_UNK func_02066268(s32, M2C_UNK, s32);           /* extern */

void func_02066748(s32 arg0, s32 arg1) {
    if (arg1 <= -1) {
        return;
    }
    if (arg1 >= 4) {
        return;
    }
    func_02066268(arg0, 1, M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xF0));
}
