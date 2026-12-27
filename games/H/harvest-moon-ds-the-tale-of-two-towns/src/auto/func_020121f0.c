/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_0205d798;

void func_020121f0(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_0205d798, s32 *, 0)   = 1;
    M2C_FIELD(&data_0205d798, s32 *, 4)   = arg0;
    M2C_FIELD(&data_0205d798, s32 *, 8)   = arg1;
    M2C_FIELD(&data_0205d798, s16 *, 0xC) = 0;
}
