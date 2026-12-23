/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c3d38;

s32 func_0204f0b4(void) {
    if (M2C_FIELD(&data_020c3d38, s16 *, 0x14) != 0) {
        return 1;
    }
    return 0;
}
