#include "m2c.h"

M2C_UNK func_020258e8();                            /* extern */

void func_02025bbc(s32 arg0, s32 arg1) {
    func_020258e8();
    M2C_FIELD((void *) 0x040004A4, s32 *, 0) = (s32) (0x80C0 | (arg0 << 0x18) | (arg1 << 0x10));
    M2C_FIELD((void *) 0x040004A4, s32 *, 4) = 0x20000000;
}
