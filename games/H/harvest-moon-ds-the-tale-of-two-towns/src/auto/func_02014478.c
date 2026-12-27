/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_0205e004;

void func_02014478(s32 arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(&data_0205e004, s32 *, 4) + (arg0 * 4)), s32 *, 0x18) = arg1;
}
