/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020c4110(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) ((s32) (*(u16 *) 0x04000204 & 0xC) >> 2);
    M2C_FIELD(arg0, s32 *, 4) = (s32) ((s32) (0x10 & *(u16 *) 0x04000204) >> 4);
    *(u16 *) 0x04000204       = (*(u16 *) 0x04000204 & ~0xC) | 0xC;
    *(u16 *) 0x04000204 &= ~0x10;
}
