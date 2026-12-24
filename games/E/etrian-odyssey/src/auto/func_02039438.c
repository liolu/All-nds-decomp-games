#include "m2c.h"

extern s32 data_020f077c;

s32 func_02039438(s8 arg0) {
    s32 temp_r1;

    temp_r1                        = (arg0 * 0x64) + (data_020f077c + 0x14);
    M2C_FIELD(temp_r1, s8 *, 0x62) = arg0;
    return temp_r1;
}
