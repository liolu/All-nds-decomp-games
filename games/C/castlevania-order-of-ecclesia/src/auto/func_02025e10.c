#include "m2c.h"

M2C_UNK func_020258e8();                            /* extern */

void func_02025e10(void) {
    func_020258e8();
    M2C_FIELD((void *) 0x040004A8, s32 *, 0)     = 0x20000000;
    M2C_FIELD((void *) 0x040004A8, s32 *, -0x64) = 0;
}
