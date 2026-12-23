/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ba3b0;

s32 func_0200639c(void) {
    if (M2C_FIELD(&data_020ba3b0, s32 *, 0xC) == 3) {
        return 1;
    }
    return 0;
}
