/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0200e4e8(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) != 0x47756945) {
        return 0;
    }
    if (M2C_FIELD(arg1, s32 *, 8) == 1) {
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(arg1, s32 *, 4);
    }
    return 0;
}
