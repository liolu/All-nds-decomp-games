/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020d928c();
void func_020d48c0(void *arg0, void *arg1, s32 arg2) {
    s32 sp0[7];

    M2C_FIELD(sp0, s16 *, 0)    = (s16) M2C_FIELD(arg1, s16 *, 0);
    M2C_FIELD(sp0, s16 *, 2)    = (s16) M2C_FIELD(arg1, s16 *, 2);
    M2C_FIELD(sp0, s16 *, 4)    = (s16) M2C_FIELD(arg1, s16 *, 4);
    M2C_FIELD(sp0, s16 *, 6)    = (s16) M2C_FIELD(arg1, s16 *, 6);
    M2C_FIELD(sp0, s16 *, 8)    = (s16) M2C_FIELD(arg1, s16 *, 8);
    M2C_FIELD(sp0, s16 *, 0xA)  = (s16) M2C_FIELD(arg1, s16 *, 0xA);
    M2C_FIELD(sp0, s16 *, 0xC)  = (s16) M2C_FIELD(arg1, s16 *, 0xC);
    M2C_FIELD(sp0, s16 *, 0xE)  = (s16) M2C_FIELD(arg1, s16 *, 0xE);
    M2C_FIELD(sp0, u16 *, 0x10) = (u16) M2C_FIELD(arg1, u16 *, 0x10);
    M2C_FIELD(sp0, s16 *, 0x12) = (s16) M2C_FIELD(arg1, s16 *, 0x12);
    M2C_FIELD(sp0, s16 *, 0x14) = (s16) M2C_FIELD(arg1, s16 *, 0x14);
    M2C_FIELD(sp0, u16 *, 0x16) = (u16) M2C_FIELD(arg1, u16 *, 0x16);
    M2C_FIELD(sp0, u8 *, 0x18)  = (u8) M2C_FIELD(arg1, u8 *, 0x18);
    M2C_FIELD(sp0, s8 *, 0x19)  = (s8) M2C_FIELD(arg1, s8 *, 0x19);
    M2C_FIELD(sp0, s8 *, 0x1A)  = (s8) M2C_FIELD(arg1, s8 *, 0x1A);
    func_020d928c(M2C_FIELD(arg0, s32 *, 0x10), (s32) sp0, arg2);
}
