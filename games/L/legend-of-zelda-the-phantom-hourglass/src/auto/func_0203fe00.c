#include "m2c.h"

extern M2C_UNK data_027e0618;

void func_0203fe00(void *arg0) {
    s16 temp_r2;
    s16 temp_r2_2;

    temp_r2 = M2C_FIELD(arg0, s16 *, 0);
    if ((s32) temp_r2 > 0) {
        M2C_FIELD(arg0, s16 *, 0) = (s16) (temp_r2 - M2C_FIELD(&data_027e0618, u16 *, 0xF2));
        if ((s32) M2C_FIELD(arg0, s16 *, 0) < 0) {
            M2C_FIELD(arg0, s16 *, 0) = 0;
        }
    }
    temp_r2_2 = M2C_FIELD(arg0, s16 *, 2);
    if ((s32) temp_r2_2 <= 0) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 2) = (s16) (temp_r2_2 - M2C_FIELD(&data_027e0618, u16 *, 0xF2));
    if ((s32) M2C_FIELD(arg0, s16 *, 2) < 0) {
        M2C_FIELD(arg0, s16 *, 2) = 0;
    }
}
