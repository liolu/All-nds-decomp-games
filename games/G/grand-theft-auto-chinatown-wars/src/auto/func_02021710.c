/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_027e06f8;

s32 func_02021710(void *arg0) {
    return *((M2C_UNK *) ((s8 *) &data_027e06f8 + (M2C_FIELD(arg0, u8 *, 0x56) * 4)));
}
