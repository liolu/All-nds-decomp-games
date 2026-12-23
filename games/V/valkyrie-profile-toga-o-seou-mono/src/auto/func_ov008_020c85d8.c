#include "m2c.h"

M2C_UNK func_02002cfc(); /* extern */

void func_ov008_020c85d8(void) {
    M2C_FIELD((void *) 0x0400000C, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x0400000C, u16 *, 0) & 0x43) | 0x220);
    M2C_FIELD((void *) 0x0400000C, u16 *, 2) = (u16) ((M2C_FIELD((void *) 0x0400000C, u16 *, 2) & 0x43) | 0x430);
    M2C_FIELD((void *) 0x0400100A, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x0400100A, u16 *, 0) & 0x43) | 0x2204);
    M2C_FIELD((void *) 0x0400100A, u16 *, 2) = (u16) ((M2C_FIELD((void *) 0x0400100A, u16 *, 2) & 0x43) | 0x40C);
    M2C_FIELD((void *) 0x0400100A, u16 *, 4) = (u16) ((M2C_FIELD((void *) 0x0400100A, u16 *, 4) & 0x43) | 0x618);
    *(u16 *) 0x04000008 &= ~3;
    *(u16 *) 0x0400000A                      = (*(u16 *) 0x0400000A & ~3) | 1;
    M2C_FIELD((void *) 0x0400000C, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x0400000C, u16 *, 0) & ~3) | 2);
    M2C_FIELD((void *) 0x0400000C, u16 *, 2) = (u16) ((M2C_FIELD((void *) 0x0400000C, u16 *, 2) & ~3) | 3);
    func_02002cfc((void *) 0x0400000C + 0x44, 4, 0x3B, 0x10, 4);
    func_02002cfc((void *) 0x04001050, 4, 0x3A, 0x10, 4);
    M2C_FIELD((void *) 0x04000000, s32 *, 0)      = (s32) (M2C_FIELD((void *) 0x04000000, s32 *, 0) & ~0x1F00);
    M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) = (s32) (M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) & ~0x1F00);
}
