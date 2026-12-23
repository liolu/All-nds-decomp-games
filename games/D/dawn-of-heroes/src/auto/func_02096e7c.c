/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020cb100;

s32 func_02096e7c(void) {
    if (M2C_FIELD(&data_020cb100, s32 *, 0x1C) != 0) {
        return 0;
    }
    M2C_FIELD(&data_020cb100, s32 *, 0x1C) = 1;
    return 1;
}
