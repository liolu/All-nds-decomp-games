#include "m2c.h"

void *func_020f5018(void *);                        /* extern */
M2C_UNK func_02131978(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_02131d10(s32, void *, M2C_UNK);        /* extern */

void func_020f52bc(void *arg0, M2C_UNK arg1) {
    func_02131d10(M2C_FIELD(arg0, s32 *, 4), arg0 + 0x20, arg1);
    func_02131978(arg0 + 0x20, (M2C_FIELD(func_020f5018(arg0), s8 *, 5) & 3) | (M2C_FIELD(arg0, s32 *, 0x3C) * 4), 0);
}
