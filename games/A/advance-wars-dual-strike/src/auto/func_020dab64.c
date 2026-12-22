/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024000();            /* extern */
extern M2C_UNK data_021850d4;

void func_020dab64(M2C_UNK arg0) {
    void *temp_r0;

    temp_r0                         = func_02024000(&data_021850d4, arg0);
    M2C_FIELD(temp_r0, s16 *, 0x64) = 0;
    M2C_FIELD(temp_r0, s16 *, 0x66) = 1;
    M2C_FIELD(temp_r0, s32 *, 0x4C) = 0;
}
