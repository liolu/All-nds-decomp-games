/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0208f06c(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0)    = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4)    = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8)    = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, u16 *, 0xC)  = (u16) M2C_FIELD(arg1, u16 *, 0xC);
    M2C_FIELD(arg0, u16 *, 0xE)  = (u16) M2C_FIELD(arg1, u16 *, 0xE);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
}
