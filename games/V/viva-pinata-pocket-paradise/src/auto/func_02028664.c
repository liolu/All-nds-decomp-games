/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020bd804;

s32 func_02028664(void) {
    if (M2C_FIELD(&data_020bd804, s32 *, 0x20) == 2) {
        return 1;
    }
    return 0;
}
