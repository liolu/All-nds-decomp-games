/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021714a0;

s32 func_02015510(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x7C) != 0) {
        return 2;
    }
    switch (M2C_FIELD(&data_021714a0, u32 *, 0x50)) {
        case 18:
            return 1;
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
            return 0x40;
        case 0:
        case 2:
        case 11:
        case 12:
        case 13:
            return 0x28;
        case 5:
            return 1;
        default:
            return 0xA;
    }
}
