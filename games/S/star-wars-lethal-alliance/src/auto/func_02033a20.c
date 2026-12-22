#include "m2c.h"

void func_02033a20(void) {
    M2C_FIELD((void *) 0x04001050, u16 *, 0) = (u16) (M2C_FIELD((void *) 0x04001050, u16 *, 0) & ~0xC0);
    *(u16 *) 0x04001000 &= ~0x4000;
    M2C_FIELD((void *) 0x04001050, s16 *, 4) = 0;
}
