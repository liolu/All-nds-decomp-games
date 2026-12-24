/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212faf4(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) (arg1 - (u16) (0x7F & ((s32) M2C_FIELD(arg1, u16 *, 2) >> 8)));
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) + (arg1 + 0x10));
    return arg0;
}
