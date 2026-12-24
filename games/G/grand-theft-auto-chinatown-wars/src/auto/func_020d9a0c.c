/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8ab0();
s32 func_01ff8ae0();
void func_020d5384();
void func_020d9a0c(void *arg0) {
    s32 sp0[7];
    u8 temp_r1;

    M2C_FIELD(sp0, s16 *, 0)    = (s16) M2C_FIELD(arg0, s16 *, 0x68);
    M2C_FIELD(sp0, s16 *, 2)    = (s16) M2C_FIELD(arg0, s16 *, 0x6A);
    M2C_FIELD(sp0, s16 *, 4)    = (s16) M2C_FIELD(arg0, s16 *, 0x6C);
    M2C_FIELD(sp0, s16 *, 6)    = (s16) M2C_FIELD(arg0, s16 *, 0x6E);
    M2C_FIELD(sp0, s16 *, 8)    = (s16) M2C_FIELD(arg0, s16 *, 0x70);
    M2C_FIELD(sp0, s16 *, 0xA)  = (s16) M2C_FIELD(arg0, s16 *, 0x72);
    M2C_FIELD(sp0, s16 *, 0xC)  = (s16) M2C_FIELD(arg0, s16 *, 0x74);
    M2C_FIELD(sp0, s16 *, 0xE)  = (s16) M2C_FIELD(arg0, s16 *, 0x76);
    M2C_FIELD(sp0, u16 *, 0x10) = (u16) M2C_FIELD(arg0, u16 *, 0x78);
    M2C_FIELD(sp0, s16 *, 0x12) = (s16) M2C_FIELD(arg0, s16 *, 0x7A);
    M2C_FIELD(sp0, s16 *, 0x14) = (s16) M2C_FIELD(arg0, s16 *, 0x7C);
    M2C_FIELD(sp0, u16 *, 0x16) = (u16) M2C_FIELD(arg0, u16 *, 0x7E);
    M2C_FIELD(sp0, u8 *, 0x18)  = (u8) M2C_FIELD(arg0, u8 *, 0x80);
    M2C_FIELD(sp0, s8 *, 0x19)  = (s8) M2C_FIELD(arg0, s8 *, 0x81);
    M2C_FIELD(sp0, s8 *, 0x1A)  = (s8) M2C_FIELD(arg0, s8 *, 0x82);
    temp_r1                     = M2C_FIELD(arg0, u8 *, 0xA8);
    switch (temp_r1) {                              /* irregular */
        case 0:
        case 1:
            break;
        case 2:
            M2C_FIELD(sp0, u16 *, 0x16) = 0x32U;
            M2C_FIELD(sp0, s16 *, 0xC)  = (s16) (func_01ff8ab0(0x16C000) - 0xB6000);
            if (func_01ff8ae0(2) == 0) {
                M2C_FIELD(sp0, u16 *, 0x10) = 0U;
            }
            M2C_FIELD(sp0, s8 *, 0x19) = 8;
            break;
    }
    func_020d5384((s32) arg0, (s32) sp0);
}
