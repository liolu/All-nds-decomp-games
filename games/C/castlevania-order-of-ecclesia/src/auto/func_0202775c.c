#include "m2c.h"

M2C_UNK func_02002cd8();                     /* extern */
M2C_UNK func_020041e0(); /* extern */

void func_0202775c(void) {
    func_02002cd8(0);
    M2C_FIELD((void *) 0x04001000, s32 *, 0)   = (s32) ((M2C_FIELD((void *) 0x04001000, s32 *, 0) & ~0x1F00) | 0x1F00);
    M2C_FIELD((void *) 0x04001000, u16 *, 0xC) = (u16) ((M2C_FIELD((void *) 0x04001000, u16 *, 0xC) & 0x43) | 0xE00);
    M2C_FIELD((void *) 0x04001000, u16 *, 0xE) = (u16) ((M2C_FIELD((void *) 0x04001000, u16 *, 0xE) & 0x43) | 0xF00);
    M2C_FIELD((void *) 0x04001000, u16 *, 0xC) = (u16) (M2C_FIELD((void *) 0x04001000, u16 *, 0xC) & ~0x40);
    M2C_FIELD((void *) 0x04001000, u16 *, 0xE) = (u16) (M2C_FIELD((void *) 0x04001000, u16 *, 0xE) & ~0x40);
    func_020041e0((void *) 0x04001000 + 0x50, 0, 8, 6, 0x1F);
}
