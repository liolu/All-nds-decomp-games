/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c36cc;

s32 func_020405c8(void) {
    if (M2C_FIELD(&data_020c36cc, s32 *, 0x40) == 3) {
        return 2;
    }
    return 1;
}
