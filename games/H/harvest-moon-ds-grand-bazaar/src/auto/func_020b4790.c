#include "m2c.h"

extern void *data_022726a4;

s32 func_020b4790(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(data_022726a4, s32 *, 0xC);
    if (temp_r0 > 0) {
        M2C_FIELD(data_022726a4, s32 *, 0xC) = (s32) (temp_r0 - 1);
    }
    if (M2C_FIELD(data_022726a4, s32 *, 0xC) == 0) {
        return 1;
    }
    return 0;
}
