/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02001054();                       /* extern */
M2C_UNK func_020086f4();    /* extern */
M2C_UNK func_0200b3c8();                            /* extern */
u16 *func_0200bd24();                        /* extern */

void func_0200c500(void *arg0, void *arg1) {
    M2C_UNK spC;
    s32 sp8;
    M2C_UNK sp4;
    s32 sp0;
    u16 *temp_r6;
    u16 *temp_r6_2;
    u16 *temp_r6_3;
    u16 *temp_r6_4;

    func_0200b3c8();
    M2C_FIELD(arg0, s8 *, 0) = (s8) *func_0200bd24(M2C_FIELD(arg1, s32 *, 0x38) + 0x4C, M2C_FIELD(arg1, u8 *, 0x3D));
    temp_r6                  = func_0200bd24(M2C_FIELD(arg1, s32 *, 0x38) + 0x4C, M2C_FIELD(arg1, u8 *, 0x3D));
    sp8                      = (M2C_FIELD(temp_r6, u8 *, 3) -
           M2C_FIELD(func_0200bd24(M2C_FIELD(arg1, s32 *, 0x38) + 0x4C, M2C_FIELD(arg1, u8 *, 0x3D)), u8 *, 2))
          << 0xC;
    temp_r6_2 = func_0200bd24(M2C_FIELD(arg1, s32 *, 0x38) + 0x4C, M2C_FIELD(arg1, u8 *, 0x3D));
    func_020086f4(&spC, arg1 + 0x40, &sp8);
    M2C_FIELD(arg0, s8 *, 2) = (s8) (M2C_FIELD(temp_r6_2, u8 *, 2) + func_02001054(&spC));
    temp_r6_3                = func_0200bd24(M2C_FIELD(arg1, s32 *, 0x38) + 0x4C, M2C_FIELD(arg1, u8 *, 0x3D));
    sp0                      = (M2C_FIELD(temp_r6_3, u8 *, 5) -
           M2C_FIELD(func_0200bd24(M2C_FIELD(arg1, s32 *, 0x38) + 0x4C, M2C_FIELD(arg1, u8 *, 0x3D)), u8 *, 4))
          << 0xC;
    temp_r6_4 = func_0200bd24(M2C_FIELD(arg1, s32 *, 0x38) + 0x4C, M2C_FIELD(arg1, u8 *, 0x3D));
    func_020086f4(&sp4, arg1 + 0x4C, &sp0);
    M2C_FIELD(arg0, s8 *, 1) = (s8) (M2C_FIELD(temp_r6_4, u8 *, 4) + func_02001054(&sp4));
}
