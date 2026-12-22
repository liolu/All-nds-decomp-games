#include "m2c.h"

extern u16 *data_02101e84;
extern s8 data_02164d5d;

s32 func_020bca68(void) {
    u16 temp_r0;

    temp_r0 = *data_02101e84;
    if (temp_r0 & 1) {
        data_02164d5d = 0;
        return 0x10;
    }
    if (temp_r0 & 2) {
        return 0x20;
    }
    if (temp_r0 & 0x100) {
        return 0x100;
    }
    if (temp_r0 & 0x400) {
        return 0x40;
    }
    return 0;
}
