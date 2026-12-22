#include "m2c.h"

extern void **data_027e0058;

void func_02092b14(void *arg0) {
    s16 temp_r2;
    void *temp_r3;

    temp_r3 = *data_027e0058;
    if (M2C_FIELD(temp_r3, u16 *, 0x52B0) != 0xC) {
        return;
    }
    temp_r2 = M2C_FIELD(arg0, s16 *, 0x12);
    if (((s32) temp_r2 >= 0) && (temp_r2 != M2C_FIELD(temp_r3, u16 *, 0x52A2))) {
        return;
    }
    if (M2C_FIELD(temp_r3, u16 *, 0x52A4) == M2C_FIELD(arg0, u8 *, 0x11)) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
}
