/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c4d00;

s32 func_02074138(void) {
    if (M2C_FIELD(&data_020c4d00, s32 *, 0x20) == 4) {
        return 1;
    }
    return 0;
}
