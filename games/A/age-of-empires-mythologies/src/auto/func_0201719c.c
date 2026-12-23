/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201719c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) & ~0xF);
    M2C_FIELD(arg0, u16 *, 4) = (u16) (0xFFFF000F & M2C_FIELD(arg0, u16 *, 4));
    M2C_FIELD(arg0, s16 *, 6) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
