#include "m2c.h"

s32 func_0200daa0();                       /* extern */
extern M2C_UNK data_0206e968;

s32 func_020207c0(void) {
    s32 temp_r0;

    temp_r0 = func_0200daa0(&data_0206e968);
    if (temp_r0 > 0) {
        return 1;
    }
    if (temp_r0 == 0) {
        return 0;
    }
    return -0x60;
}
