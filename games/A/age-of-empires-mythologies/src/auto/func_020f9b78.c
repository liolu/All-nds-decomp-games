/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021514b4;

s32 func_020f9b78(void) {
    if (M2C_FIELD(&data_021514b4, s32 *, 8) != -1) {
        return 1;
    }
    return 0;
}
