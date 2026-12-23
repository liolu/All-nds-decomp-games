/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ce220;

s32 func_020811d4(void) {
    if (M2C_FIELD(&data_020ce220, s32 *, 0xC) == 0) {
        return 0;
    }
    if (M2C_FIELD(&data_020ce220, s32 *, 0xC) != 3) {
        return 1;
    }
    return 0;
}
