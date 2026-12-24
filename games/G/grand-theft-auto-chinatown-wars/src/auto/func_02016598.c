/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021714a0;

s32 func_02016598(void) {
    if (M2C_FIELD(&data_021714a0, s32 *, 0x50) != 7) {
        return 1;
    }
    return 0;
}
