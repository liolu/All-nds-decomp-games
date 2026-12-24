/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02073844(void *arg0, void *arg1, void *arg2, u32 *arg3, s32 *arg4) {
    s32 sp0[2];

    M2C_FIELD(sp0, u16 *, 4)  = (u16) M2C_FIELD(arg0, u16 *, 0x3C);
    M2C_FIELD(sp0, u16 *, 6)  = (u16) M2C_FIELD(arg0, u16 *, 0x3E);
    M2C_FIELD(arg1, u16 *, 0) = (u16) M2C_FIELD(sp0, u16 *, 4);
    M2C_FIELD(arg1, u16 *, 2) = (u16) M2C_FIELD(sp0, u16 *, 6);
    M2C_FIELD(sp0, u16 *, 0)  = (u16) M2C_FIELD(arg0, u16 *, 0x40);
    M2C_FIELD(sp0, u16 *, 2)  = (u16) M2C_FIELD(arg0, u16 *, 0x42);
    M2C_FIELD(arg2, u16 *, 0) = (u16) M2C_FIELD(sp0, u16 *, 0);
    M2C_FIELD(arg2, u16 *, 2) = (u16) M2C_FIELD(sp0, u16 *, 2);
    *arg4                     = (s32) M2C_FIELD(arg0, s16 *, 0x9C);
    *arg3                     = (u32) (M2C_FIELD(arg0, u16 *, 0x52) << 0x17) >> 0x1D;
}
