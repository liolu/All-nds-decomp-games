#include "m2c.h"

s32 func_020ed9b0(); /* extern */
extern void *data_0227e360;
extern M2C_UNK func_020eba68;

s32 func_020eba10(s16 arg0) {
    void *temp_r4;

    temp_r4 = data_0227e360;
    if (M2C_FIELD(temp_r4, u8 *, 9) != 0) {
        return 0;
    }
    M2C_FIELD(temp_r4, s32 *, 0) = func_020ed9b0(1, &func_020eba68, temp_r4, 0xC8);
    M2C_FIELD(temp_r4, s16 *, 4) = 0;
    M2C_FIELD(temp_r4, s16 *, 6) = arg0;
    M2C_FIELD(temp_r4, s8 *, 9)  = 1;
    return 1;
}
