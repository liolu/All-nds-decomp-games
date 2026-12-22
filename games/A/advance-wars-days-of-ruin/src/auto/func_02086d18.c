#include "m2c.h"

M2C_UNK func_02003dfc(); /* extern */
M2C_UNK func_02003fc8(); /* extern */

void func_02086d18(void) {
    M2C_FIELD((void *) 0x04000060, u16 *, 0)     = (u16) (M2C_FIELD((void *) 0x04000060, u16 *, 0) & 0xCFEF);
    M2C_FIELD((void *) 0x04000060, s32 *, 0x4E0) = 1;
    func_02003dfc(0x2BEA, 0, 0x7FFF, 0x3F, 0);
    *(s32 *) 0x04000580 = 0xBFFF0000;
    func_02003fc8(0, -0xC0, 0, 0x100, 1, 0x2000, 0x1000, 1, 0);
    M2C_FIELD((void *) 0x0400044C, s32 *, 0)    = 0;
    M2C_FIELD((void *) 0x0400044C, s32 *, -0xC) = 2;
}
