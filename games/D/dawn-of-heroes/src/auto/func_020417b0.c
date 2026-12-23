/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

extern s32 data_020c0f90;

void func_020417b0(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, s32 *, 8)                                                   = temp_r1;
        M2C_FIELD(arg0, u8 *, 0x14)                                                 = (u8) M2C_FIELD(arg0, u8 *, 0x15);
        M2C_FIELD(arg0, s32 *, 0)                                                   = 0;
        M2C_FIELD(arg0, s8 *, 0x17)                                                 = 1;
        M2C_FIELD((data_020c0f90 + (M2C_FIELD(arg0, u8 *, 0x18) * 8)), u8 *, 0x219) = (u8) M2C_FIELD(arg0, u8 *, 0x19);
        M2C_FIELD((data_020c0f90 + (M2C_FIELD(arg0, u8 *, 0x18) * 8)), u8 *, 0x218) = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
    }
}
