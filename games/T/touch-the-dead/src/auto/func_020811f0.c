/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ce220;

s32 func_020811f0(void) {
    if ((s32) M2C_FIELD(&data_020ce220, s32 *, 8) >= 3) {
        return 1;
    }
    return 0;
}
