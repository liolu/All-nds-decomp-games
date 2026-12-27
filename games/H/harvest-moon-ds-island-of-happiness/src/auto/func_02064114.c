#include "m2c.h"

s32 func_02064114(void *arg0) {
    s8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s8 *, 4);
    if ((temp_r1 == 0) && (M2C_FIELD(arg0, s8 *, 5) == 0)) {
        return 0;
    }
    if ((temp_r1 == 0) && (M2C_FIELD(arg0, s8 *, 5) == 7)) {
        return 1;
    }
    if ((temp_r1 == 0) && (M2C_FIELD(arg0, s8 *, 5) == 0xD)) {
        return 2;
    }
    if ((temp_r1 == 0) && (M2C_FIELD(arg0, s8 *, 5) == 0x12)) {
        return 3;
    }
    if ((temp_r1 == 0) && (M2C_FIELD(arg0, s8 *, 5) == 0x17)) {
        return 4;
    }
    if ((temp_r1 == 0) && (M2C_FIELD(arg0, s8 *, 5) == 0x1C)) {
        return 5;
    }
    if ((temp_r1 == 1) && (M2C_FIELD(arg0, s8 *, 5) == 6)) {
        return 6;
    }
    if ((temp_r1 == 1) && (M2C_FIELD(arg0, s8 *, 5) == 0xE)) {
        return 7;
    }
    if ((temp_r1 == 1) && (M2C_FIELD(arg0, s8 *, 5) == 0x16)) {
        return 8;
    }
    if ((temp_r1 == 1) && (M2C_FIELD(arg0, s8 *, 5) == 0x19)) {
        return 9;
    }
    if ((temp_r1 == 1) && (M2C_FIELD(arg0, s8 *, 5) == 0x1C)) {
        return 0xA;
    }
    if ((temp_r1 == 2) && (M2C_FIELD(arg0, s8 *, 5) == 7)) {
        return 0xB;
    }
    if ((temp_r1 == 2) && (M2C_FIELD(arg0, s8 *, 5) == 0xF)) {
        return 0xC;
    }
    if ((temp_r1 == 2) && (M2C_FIELD(arg0, s8 *, 5) == 0x17)) {
        return 0xD;
    }
    if ((temp_r1 == 2) && (M2C_FIELD(arg0, s8 *, 5) == 0x1B)) {
        return 0xE;
    }
    if ((temp_r1 == 2) && (M2C_FIELD(arg0, s8 *, 5) == 0x1D)) {
        return 0xF;
    }
    if ((temp_r1 == 3) && (M2C_FIELD(arg0, s8 *, 5) == 3)) {
        return 0x10;
    }
    if ((temp_r1 == 3) && (M2C_FIELD(arg0, s8 *, 5) == 9)) {
        return 0x11;
    }
    if ((temp_r1 == 3) && (M2C_FIELD(arg0, s8 *, 5) == 0xD)) {
        return 0x12;
    }
    if ((temp_r1 == 3) && (M2C_FIELD(arg0, s8 *, 5) == 0x13)) {
        return 0x13;
    }
    if ((temp_r1 == 3) && (M2C_FIELD(arg0, s8 *, 5) == 0x17)) {
        return 0x14;
    }
    if ((temp_r1 == 3) && (M2C_FIELD(arg0, s8 *, 5) == 0x1D)) {
        return 0x15;
    }
    return -1;
}
