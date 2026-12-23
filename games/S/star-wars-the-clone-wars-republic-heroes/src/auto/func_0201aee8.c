/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0201aee8(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0)    = 0x1068;
    M2C_FIELD(arg1, s8 *, 0x15)  = 1;
    M2C_FIELD(arg1, s32 *, 4)    = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg1, s32 *, 8)    = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg1, s32 *, 0xC)  = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
}
