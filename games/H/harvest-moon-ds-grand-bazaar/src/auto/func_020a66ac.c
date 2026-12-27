#include "m2c.h"

s32 func_020a66ac(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x5D);
    if ((u32) (u8) (temp_r1 + 0x5A) <= 1U) {
        return 0;
    }
    if ((u32) (u8) (temp_r1 + 0x56) <= 1U) {
        return 1;
    }
    if ((u32) (u8) (temp_r1 + 0x70) <= 1U) {
        return 2;
    }
    if (((u32) temp_r1 >= 0x94U) && ((u32) temp_r1 <= 0x97U)) {
        return 3;
    }
    if (((u32) temp_r1 >= 0x98U) && ((u32) temp_r1 <= 0x9BU)) {
        return 4;
    }
    if (((u32) temp_r1 >= 0x9CU) && ((u32) temp_r1 <= 0x9FU)) {
        return 5;
    }
    if ((u32) (u8) (temp_r1 + 0x5C) <= 1U) {
        return 6;
    }
    if ((u32) (u8) (temp_r1 + 0x58) <= 1U) {
        return 7;
    }
    if ((u32) (u8) (temp_r1 + 0x6E) <= 1U) {
        return 8;
    }
    return 9;
}
