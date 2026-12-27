#include "m2c.h"

s32 func_02090e04(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 2) + (M2C_FIELD(arg0, u8 *, 0) + M2C_FIELD(arg0, u8 *, 1));
    if (temp_r1 >= 0x24E) {
        return 4;
    }
    if (temp_r1 >= 0x1F4) {
        return 3;
    }
    if (temp_r1 >= 0x190) {
        return 2;
    }
    if (temp_r1 >= 0x12C) {
        return 1;
    }
    return 0;
}
