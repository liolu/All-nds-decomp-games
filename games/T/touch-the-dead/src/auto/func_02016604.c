/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02016604(void *arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg0, s32 *, 0x80) = arg1;
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x78) = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x7C) = (s32) M2C_FIELD(arg2, s32 *, 8);
    return arg0 + 0x74;
}
