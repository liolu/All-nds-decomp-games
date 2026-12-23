/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020d0120;

s32 func_020827d8(void) {
    if (M2C_FIELD(&data_020d0120, s32 *, 8) != 0) {
        return 1;
    }
    return 0;
}
