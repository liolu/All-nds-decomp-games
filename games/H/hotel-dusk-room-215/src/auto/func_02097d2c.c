#include "m2c.h"

void func_02097d2c(s32 arg0, s32 arg1, s16 arg2, s8 arg3, s16 arg4) {
    void *temp_r1;

    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 0x12) {
        return;
    }
    temp_r1                          = arg0 + (arg1 * 4);
    M2C_FIELD(temp_r1, s16 *, 0xCA4) = arg2;
    M2C_FIELD(temp_r1, s8 *, 0xCA6)  = arg3;
    M2C_FIELD(temp_r1, s8 *, 0xCA7)  = (s8) arg4;
}
