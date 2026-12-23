/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u32 func_0201da70();                                /* extern */
extern M2C_UNK data_02064d28;

void func_0201d174(void) {
    u32 temp_r0;

    temp_r0                             = func_0201da70();
    M2C_FIELD(&data_02064d28, u32 *, 0) = temp_r0;
    switch (temp_r0) {
        case 2:
        case 3:
            M2C_FIELD(&data_02064d28, s32 *, 0x10) = 0x06800000;
            return;
        case 8:
        case 12:
            M2C_FIELD(&data_02064d28, s32 *, 0x10) = 0x06840000;
            return;
        case 1:
            M2C_FIELD(&data_02064d28, s32 *, 0x10) = 0x067E0000;
            return;
        case 4:
            M2C_FIELD(&data_02064d28, s32 *, 0x10) = 0x06820000;
        /* fallthrough */
        default:
            return;
    }
}
