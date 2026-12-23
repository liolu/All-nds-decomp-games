/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020939d8(s32 arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, s8 *, 0) = (s8) ((s32) M2C_FIELD(arg1, u16 *, 2) >> 8);
    M2C_FIELD(arg2, s8 *, 1) = (s8) M2C_FIELD(arg1, u16 *, 4);
    M2C_FIELD(arg2, s8 *, 2) = (s8) M2C_FIELD(arg1, u16 *, 2);
    M2C_FIELD(arg2, s8 *, 3) = (s8) ((s32) M2C_FIELD(arg1, u16 *, 4) >> 8);
}
