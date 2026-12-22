#include "m2c.h"

extern M2C_UNK data_020a85f4;

void func_0203b2ec(s32 arg0) {
    void *temp_r0;

    temp_r0                          = *((M2C_UNK *) ((s8 *) &data_020a85f4 + (arg0 * 4)));
    M2C_FIELD(temp_r0, s8 *, 0x129)  = 1;
    M2C_FIELD(temp_r0, s16 *, 0x12A) = (s16) M2C_FIELD(temp_r0, s32 *, 0x18);
}
