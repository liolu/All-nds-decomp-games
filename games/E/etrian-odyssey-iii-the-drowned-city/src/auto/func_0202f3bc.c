/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02033f30(); /* extern */
extern M2C_UNK data_020ff62c;

void func_0202f3bc(void) {
    if (M2C_FIELD(&data_020ff62c, u8 *, 0x10) == 1) {
        return;
    }
    M2C_FIELD((void *) 0x04000440, s32 *, 0)    = 0;
    M2C_FIELD((void *) 0x04000440, s32 *, 0x14) = 0;
    func_02033f30(0, 0xC0000, 0, 0x100000, 0x20000, 0x800000, 0x64000, 1, 0);
    M2C_FIELD((void *) 0x04000440, s32 *, 0xC) = 0;
    M2C_FIELD(&data_020ff62c, u8 *, 0x10)      = 1U;
}
