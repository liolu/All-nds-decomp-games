/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u32 func_020abc64();                                /* extern */
extern M2C_UNK data_020f2e48;

void func_020ab2a0(void) {
    u32 temp_r0;

    temp_r0                             = func_020abc64();
    M2C_FIELD(&data_020f2e48, u32 *, 0) = temp_r0;
    switch (temp_r0) {
        case 2:
        case 3:
            M2C_FIELD(&data_020f2e48, s32 *, 0x10) = 0x06800000;
            return;
        case 8:
        case 12:
            M2C_FIELD(&data_020f2e48, s32 *, 0x10) = 0x06840000;
            return;
        case 1:
            M2C_FIELD(&data_020f2e48, s32 *, 0x10) = 0x067E0000;
            return;
        case 4:
            M2C_FIELD(&data_020f2e48, s32 *, 0x10) = 0x06820000;
        /* fallthrough */
        default:
            return;
    }
}
