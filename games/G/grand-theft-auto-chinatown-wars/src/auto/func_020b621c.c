/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0217212c;

s32 func_020b621c(void) {
    if (M2C_FIELD(&data_0217212c, s32 *, 0x4C) == 1) {
        return 1;
    }
    return 0;
}
