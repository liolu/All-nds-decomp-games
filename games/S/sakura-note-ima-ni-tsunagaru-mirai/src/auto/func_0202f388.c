#include "m2c.h"

extern s32 data_020af55c;
extern M2C_UNK data_020b0580;

void func_0202f388(void *arg0) {
    s32 temp_r2;

    temp_r2       = data_020af55c - 1;
    data_020af55c = temp_r2;
    if (temp_r2 != 0) {
        return;
    }
    M2C_FIELD(&data_020b0580, s32 *, 4) = 0;
    M2C_FIELD(&data_020b0580, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)        = 5;
}
