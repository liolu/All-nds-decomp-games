#include "m2c.h"

extern void **data_027e0058;

void func_020cfc5c(void) {
    u16 temp_r3;
    u16 temp_r3_2;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;
    void *temp_r2_4;

    temp_r2 = *data_027e0058;
    if ((s32) M2C_FIELD(temp_r2, s16 *, 0x52C2) < 0) {
        M2C_FIELD(temp_r2, s16 *, 0x52C2) = 0;
    }
    temp_r2_2 = *data_027e0058;
    temp_r3   = M2C_FIELD(temp_r2_2, u16 *, 0x5144);
    if ((s32) M2C_FIELD(temp_r2_2, s16 *, 0x52C2) >= (s32) temp_r3) {
        M2C_FIELD(temp_r2_2, s16 *, 0x52C2) = (s16) (temp_r3 - 1);
    }
    temp_r2_3 = *data_027e0058;
    if ((s32) M2C_FIELD(temp_r2_3, s16 *, 0x52C4) < 0) {
        M2C_FIELD(temp_r2_3, s16 *, 0x52C4) = 0;
    }
    temp_r2_4 = *data_027e0058;
    temp_r3_2 = M2C_FIELD(temp_r2_4, u16 *, 0x5146);
    if ((s32) M2C_FIELD(temp_r2_4, s16 *, 0x52C4) >= (s32) temp_r3_2) {
        M2C_FIELD(temp_r2_4, s16 *, 0x52C4) = (s16) (temp_r3_2 - 1);
    }
}
