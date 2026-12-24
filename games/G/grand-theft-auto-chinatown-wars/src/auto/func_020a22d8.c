/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_027e06f8;

s32 func_020a22d8(s32 *arg0) {
    return 0x10 - ((s32) M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (*arg0 * 4))), s32 *, 0xE98) >> 0xC);
}
