/* compiler: 2.0/base */
#include "m2c.h"

extern M2C_UNK data_020fe100;

void func_0202b96c(s32 *arg0, void *arg1) {
    *arg0 = *((M2C_UNK *) ((s8 *) &data_020fe100 + (M2C_FIELD(arg1, u8 *, 8) * 0x14)));
}
