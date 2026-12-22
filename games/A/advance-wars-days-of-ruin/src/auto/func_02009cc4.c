#include "m2c.h"

M2C_UNK func_020067c4();                /* extern */
M2C_UNK func_02009004();                            /* extern */
M2C_UNK func_02009018();                            /* extern */

void func_02009cc4(s32 arg0, s32 arg1, s32 arg2) {
    func_02009004();
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_020067c4(arg0 + 0x3C + (arg1 * 4), 4);
    func_02009018();
}
