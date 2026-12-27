#include "m2c.h"

extern u16 data_02107c30;
extern u16 data_02107c34;

s32 func_02097ed0(void *arg0) {
    s16 temp_r2;
    s16 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s16 *, 6);
    if (((s32) data_02107c34 >= (s32) temp_r3) && ((s32) data_02107c34 <= (s32) (temp_r3 + M2C_FIELD(arg0, u8 *, 0xA)))) {
        temp_r2 = M2C_FIELD(arg0, s16 *, 8);
        if (((s32) data_02107c30 >= (s32) temp_r2) && ((s32) data_02107c30 <= (s32) (temp_r2 + M2C_FIELD(arg0, u8 *, 0xB)))) {
            return 1;
        }
    }
    return 0;
}
