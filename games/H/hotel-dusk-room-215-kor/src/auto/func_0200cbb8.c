#include "m2c.h"

extern M2C_UNK data_020fde48;

void func_0200cbb8(void ***arg0) {
    void **temp_r0;

    M2C_FIELD(&data_020fde48, s32 *, 0x50) = 0x3F2;
    temp_r0                                = *arg0;
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0x1C)(temp_r0);
    }
    M2C_FIELD(&data_020fde48, s32 *, 0x50) = 0;
}
