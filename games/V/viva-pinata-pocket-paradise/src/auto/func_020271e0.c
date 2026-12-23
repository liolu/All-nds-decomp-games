/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020bd7cc;

s32 func_020271e0(void) {
    if (M2C_FIELD(&data_020bd7cc, s32 *, 4) == 1) {
        return 1;
    }
    return 0;
}
