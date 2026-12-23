/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02058838(void *arg0) {
    u16 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u16 *, 0x3C);
    if (temp_r2 == 0x10) {
        M2C_FIELD(arg0, s16 *, 0x3E) = 3;
        M2C_FIELD(arg0, s16 *, 0x40) = 0;
    } else if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        M2C_FIELD(arg0, s16 *, 0x40) = 9;
        M2C_FIELD(arg0, u16 *, 0x3A) = (u16) M2C_FIELD(arg0, u16 *, 0x3C);
        M2C_FIELD(arg0, u16 *, 0x3C) = 8U;
        M2C_FIELD(arg0, s16 *, 0x3E) = 2;
    } else {
        M2C_FIELD(arg0, u16 *, 0x3A) = temp_r2;
        M2C_FIELD(arg0, u16 *, 0x3C) = 8U;
        M2C_FIELD(arg0, s16 *, 0x3E) = 3;
        M2C_FIELD(arg0, s16 *, 0x40) = 0xE;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
}
