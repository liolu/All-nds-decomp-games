/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov109_022292f0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x110) == 1) {
        M2C_FIELD(arg0, u8 *, 0x110) = 0U;
        return 1;
    }
    return 0;
}
