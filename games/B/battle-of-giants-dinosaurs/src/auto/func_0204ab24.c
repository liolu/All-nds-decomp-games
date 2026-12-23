/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0204ab24(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0xA)  = 0x20;
    M2C_FIELD(arg0, s16 *, 0xC)  = arg1;
    M2C_FIELD(arg0, s16 *, 0xE)  = (s16) ((u32) (arg1 & 0xFFFF0000) >> 0x10);
    M2C_FIELD(arg0, u16 *, 0x10) = (u16) M2C_FIELD(arg0, u16 *, 0x48);
}
