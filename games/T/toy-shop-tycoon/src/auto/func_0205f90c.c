/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_0201cf88();                        /* extern */
M2C_UNK func_020271a0();                         /* extern */
M2C_UNK func_0205b658();                         /* extern */
M2C_UNK func_0205b68c();        /* extern */
M2C_UNK func_0205b6b0();                 /* extern */
M2C_UNK func_0205b6c8();                         /* extern */

void func_0205f90c(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r4;

    M2C_FIELD(arg0, u8 *, 0x80) = 1U;
    temp_r0                     = M2C_FIELD(arg0, s32 *, 0x68);
    if (temp_r0 != 0) {
        func_0205b6b0(temp_r0, arg0 + 0x14);
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x68);
        if (temp_r4 != 0) {
            func_0205b658(temp_r4);
            func_020271a0(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 0x68) = 0;
    }
    temp_r0_2 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x10) + (M2C_FIELD(arg0, u8 *, 0x80) * 4)), s32 *, 0x84);
    if (temp_r0_2 == 0) {
        return;
    }
    temp_r0_3                    = func_0201cf88(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x98));
    M2C_FIELD(arg0, s32 *, 0x68) = temp_r0_3;
    if (temp_r0_3 == 0) {
        return;
    }
    func_0205b68c(temp_r0_3, arg0 + 0x14, 0x1000);
    func_0205b6c8(M2C_FIELD(arg0, s32 *, 0x68));
}
