/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_027e06f8;

s32 func_020a1a48(s32 *arg0) {
    if (M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (*arg0 * 4))), u8 *, 0xECB) != 0) {
        return 1;
    }
    return 0;
}
