/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

void func_02034890(s32 arg0, s32 arg1, void *arg2) {
    void *temp_r0;

    temp_r0                          = arg0 + ((arg1 - 0x28) * 8);
    M2C_FIELD(temp_r0, u8 *, 0xFB3D) = (u8) M2C_FIELD(arg2, u8 *, 0);
    M2C_FIELD(temp_r0, u8 *, 0xFB3E) = (u8) M2C_FIELD(arg2, u8 *, 1);
    M2C_FIELD(temp_r0, u8 *, 0xFB3F) = (u8) M2C_FIELD(arg2, u8 *, 2);
}
