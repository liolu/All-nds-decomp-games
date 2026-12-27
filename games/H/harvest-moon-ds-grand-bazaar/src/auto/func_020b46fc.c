#include "m2c.h"

extern void *data_022726a4;

s32 func_020b46fc(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(data_022726a4, s32 *, 0xC);
    if (temp_r0 < 0x1F) {
        M2C_FIELD(data_022726a4, s32 *, 0xC) = (s32) (temp_r0 + 1);
    }
    if (M2C_FIELD(data_022726a4, s32 *, 0xC) == 0x1F) {
        return 1;
    }
    return 0;
}
