/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020216fc(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(arg0, u16 *, 0) & ~0xF);
    M2C_FIELD(arg0, u16 *, 0) = (u16) (0xFFFF000F & M2C_FIELD(arg0, u16 *, 0));
    M2C_FIELD(arg0, s16 *, 2) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
