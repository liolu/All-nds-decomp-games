/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020811b0();                                /* extern */

u8 func_02045e48(void *arg0) {
    if (func_020811b0() != 0) {
        return 0U;
    }
    return M2C_FIELD(arg0, u8 *, 0x128);
}
