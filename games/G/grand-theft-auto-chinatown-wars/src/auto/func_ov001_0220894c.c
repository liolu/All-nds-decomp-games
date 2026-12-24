/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_0220894c(void) {
    M2C_FIELD((void *) 0x04001008, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 0) & ~3) | 3);
    M2C_FIELD((void *) 0x04001008, u16 *, 2) = (u16) ((M2C_FIELD((void *) 0x04001008, u16 *, 2) & ~3) | 3);
    M2C_FIELD((void *) 0x04000008, u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x04000008, u16 *, 0) & ~3) | 3);
    M2C_FIELD((void *) 0x04000008, u16 *, 2) = (u16) ((M2C_FIELD((void *) 0x04000008, u16 *, 2) & ~3) | 3);
    M2C_FIELD((void *) 0x04000008, u16 *, 4) = (u16) ((M2C_FIELD((void *) 0x04000008, u16 *, 4) & ~3) | 3);
}
