/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_0205ca90;
extern M2C_UNK data_0205ccbc;

void func_02010228(s32 arg0) {
    *((M2C_UNK *) ((s8 *) &data_0205ccbc + (M2C_FIELD(&data_0205ca90, s32 *, 0x214) * 4))) = arg0;
    M2C_FIELD(&data_0205ca90, s32 *, 0x214) = (s32) (M2C_FIELD(&data_0205ca90, s32 *, 0x214) + 1);
}
