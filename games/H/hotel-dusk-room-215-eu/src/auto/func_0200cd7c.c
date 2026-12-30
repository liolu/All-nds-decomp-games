#include "m2c.h"

extern M2C_UNK data_02100ee8;

void func_0200cd7c(void ***arg0) {
    void **temp_r0;

    M2C_FIELD(&data_02100ee8, s32 *, 0x50) = 0x3F2;
    temp_r0                                = *arg0;
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0x1C)(temp_r0);
    }
    M2C_FIELD(&data_02100ee8, s32 *, 0x50) = 0;
}
