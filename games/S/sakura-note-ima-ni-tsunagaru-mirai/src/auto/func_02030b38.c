#include "m2c.h"

M2C_UNK func_02009b1c();                            /* extern */
M2C_UNK func_0200ea20();                            /* extern */

void func_02030b38(void) {
    M2C_FIELD((void *) 0x04000000, s32 *, 0)      = (s32) ((M2C_FIELD((void *) 0x04000000, s32 *, 0) & ~0x1F00) | 0x1300);
    M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) = (s32) ((M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) & ~0x1F00) | 0x1000);
    func_0200ea20();
    func_02009b1c();
    *(s32 *) 0x04001000 |= 0x10000;
}
