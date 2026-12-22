/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_0207948c;

void func_0200e764(s32 arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(&data_0207948c, s32 *, 4) + (arg0 * 4)), s32 *, 0x18) = arg1;
}
