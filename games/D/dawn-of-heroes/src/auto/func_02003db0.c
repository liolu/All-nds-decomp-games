/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02003db0(void *arg0) {
    M2C_FIELD(arg0, s16 *, 4) = (s16) (M2C_FIELD(arg0, u16 *, 0xA) & 0x1F);
    M2C_FIELD(arg0, s16 *, 6) = (s16) ((s32) (0x3E0 & M2C_FIELD(arg0, u16 *, 0xA)) >> 5);
    M2C_FIELD(arg0, s16 *, 8) = (s16) ((s32) (0x7C00 & M2C_FIELD(arg0, u16 *, 0xA)) >> 0xA);
}
