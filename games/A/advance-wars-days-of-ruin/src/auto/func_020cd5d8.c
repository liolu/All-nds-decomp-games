#include "m2c.h"

extern M2C_UNK data_0215d9b8;

s32 func_020cd5d8(void) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(&data_0215d9b8, u16 *, 6) << 0x14) >> 0x1E;
    switch (temp_r0) {                              /* irregular */
        case 0:
            return 1;
        case 1:
            return 1;
        default:
            return 0;
    }
}
