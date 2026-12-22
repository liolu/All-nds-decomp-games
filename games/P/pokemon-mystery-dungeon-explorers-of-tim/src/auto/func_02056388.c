#include "m2c.h"

M2C_UNK func_02056324(); /* extern */

s32 func_02056388(M2C_UNK arg0, void *arg1, u32 arg2) {
    if (arg2 >= (u32) M2C_FIELD(arg1, u32 *, 0xC)) {
        return 0;
    }
    func_02056324(arg0, arg1, 0, M2C_FIELD(((arg2 * 0x2C) + (s32) (arg1 + M2C_FIELD(arg1, s32 *, 8))), s16 *, 0x18));
    return 1;
}
