/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c4c58;

s32 func_0206b23c(void) {
    if ((s32) M2C_FIELD(&data_020c4c58, s32 *, 4) < 0x6000) {
        return 1;
    }
    return 0;
}
