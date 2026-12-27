#include "m2c.h"

void *func_020dc5b4(void *);                        /* extern */
M2C_UNK func_0211b0b4(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_0211b4e8(s32, void *, M2C_UNK);        /* extern */

void func_020dc858(void *arg0, M2C_UNK arg1) {
    func_0211b4e8(M2C_FIELD(arg0, s32 *, 4), arg0 + 0x20, arg1);
    func_0211b0b4(arg0 + 0x20, (M2C_FIELD(func_020dc5b4(arg0), s8 *, 5) & 3) | (M2C_FIELD(arg0, s32 *, 0x3C) * 4), 0);
}
