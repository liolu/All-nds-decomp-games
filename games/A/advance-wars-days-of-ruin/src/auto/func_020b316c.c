#include "m2c.h"

s16 func_020b316c(void *arg0) {
    s16 temp_r2;
    u8 temp_r3;

    temp_r3 = M2C_FIELD(arg0, u8 *, 7);
    temp_r2 = M2C_FIELD(arg0, s16 *, 0x12);
    if ((s32) temp_r2 < (s32) (0 - temp_r3)) {
        M2C_FIELD(arg0, s16 *, 0x12) = (s16) (temp_r2 + temp_r3);
        if ((s32) M2C_FIELD(arg0, s16 *, 0x12) > 0) {
            M2C_FIELD(arg0, s16 *, 0x12) = 0;
        }
    } else if ((s32) temp_r2 < 0) {
        M2C_FIELD(arg0, s16 *, 0x12) = (s16) (temp_r2 + ((s32) temp_r3 >> 2));
        if ((s32) M2C_FIELD(arg0, s16 *, 0x12) > 0) {
            M2C_FIELD(arg0, s16 *, 0x12) = 0;
        }
    } else if ((s32) temp_r2 > (s32) temp_r3) {
        M2C_FIELD(arg0, s16 *, 0x12) = (s16) (temp_r2 - temp_r3);
        if ((s32) M2C_FIELD(arg0, s16 *, 0x12) < 0) {
            M2C_FIELD(arg0, s16 *, 0x12) = 0;
        }
    } else if ((s32) temp_r2 > 0) {
        M2C_FIELD(arg0, s16 *, 0x12) = (s16) (temp_r2 - ((s32) temp_r3 >> 2));
        if ((s32) M2C_FIELD(arg0, s16 *, 0x12) < 0) {
            M2C_FIELD(arg0, s16 *, 0x12) = 0;
        }
    }
    return M2C_FIELD(arg0, s16 *, 0x12);
}
