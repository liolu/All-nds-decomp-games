#include "m2c.h"

extern s32 data_020e9574;

s32 func_02019af8(s32 arg0) {
    s32 temp_r1;

    temp_r1 = (arg0 * 0x18) + data_020e9574;
    if ((M2C_FIELD(temp_r1, s32 *, 4) == 0) && (M2C_FIELD(temp_r1, s32 *, 8) == 0)) {
        return 0;
    }
    return 1;
}
