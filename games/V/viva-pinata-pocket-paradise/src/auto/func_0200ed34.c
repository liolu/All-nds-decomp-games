/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020bb570;

s32 func_0200ed34(void) {
    if (M2C_FIELD(&data_020bb570, s32 *, 0x30) == 0) {
        return 1;
    }
    return 0;
}
