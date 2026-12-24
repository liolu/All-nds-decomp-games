/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov168_022356f0(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0xA2) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = (s32) (M2C_FIELD(arg0, s32 *, 0xA8) + 1);
    M2C_FIELD(arg0, s8 *, 0xAC)  = 0;
    M2C_FIELD(arg0, s8 *, 0xC6)  = 0;
}
