#include "m2c.h"

s32 func_0206d5f4();                                /* extern */

s32 func_0206d964(void) {
    s32 temp_r0;

    temp_r0 = func_0206d5f4();
    if (temp_r0 <= 9) {
        return 0;
    }
    if (temp_r0 <= 0xE) {
        return 1;
    }
    if (temp_r0 <= 0x13) {
        return 2;
    }
    if (temp_r0 <= 0x18) {
        return 3;
    }
    if (temp_r0 <= 0x1D) {
        return 4;
    }
    if (temp_r0 <= 0x22) {
        return 5;
    }
    if (temp_r0 <= 0x27) {
        return 6;
    }
    if (temp_r0 <= 0x2C) {
        return 7;
    }
    if (temp_r0 <= 0x30) {
        return 8;
    }
    return 9;
}
