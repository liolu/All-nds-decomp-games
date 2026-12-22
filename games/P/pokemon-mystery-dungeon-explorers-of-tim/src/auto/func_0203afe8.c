#include "m2c.h"

extern M2C_UNK data_020a85f4;

void func_0203afe8(s32 arg0) {
    void *temp_r3;

    temp_r3                           = *((M2C_UNK *) ((s8 *) &data_020a85f4 + (arg0 * 4)));
    M2C_FIELD(temp_r3, s16 *, 0x1F70) = 0;
    M2C_FIELD(temp_r3, s8 *, 0x128)   = 1;
}
