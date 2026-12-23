/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02053764();                      /* extern */
M2C_UNK func_0206f8b4();            /* extern */

void *func_0206ef5c(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_02053764(1, 0x48);
    func_0206f8b4(arg0, temp_r0, 9);
    M2C_FIELD(temp_r0, s32 *, 8)    = 0;
    M2C_FIELD(temp_r0, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x34) = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x30) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x44)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x45)  = 0;
    M2C_FIELD(temp_r0, s8 *, 0x46)  = 0;
    M2C_FIELD(temp_r0, s8 *, 0x47)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x38) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x20) = 0;
    return temp_r0;
}
