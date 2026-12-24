/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021714a0;

s32 func_020155f8(void) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(&data_021714a0, s32 *, 0x50) - 0x12;
    switch (temp_r0) {
        case 0:
            return 4;
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
            return 5;
        default:
            return 0xA;
    }
}
