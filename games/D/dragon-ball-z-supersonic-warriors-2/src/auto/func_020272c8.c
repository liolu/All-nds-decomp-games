#include "m2c.h"

extern s32 data_020d6010;

s32 func_020272c8(s32 arg0) {
    s32 temp_r2;

    temp_r2 = ((arg0 & 1) * 0x8E8) + data_020d6010;
    return (M2C_FIELD(temp_r2, u8 *, 0x8C8) * 0x2D8) + temp_r2;
}
