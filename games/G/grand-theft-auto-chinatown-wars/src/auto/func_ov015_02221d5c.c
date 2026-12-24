/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov015_02221590();
s32 func_ov015_02221c4c();
s32 func_ov015_02221d5c(void *arg0, s32 arg1) {
    if (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0x60)) {
        return -1;
    }
    return *(s32 *) func_ov015_02221c4c(func_ov015_02221590((s32) arg0, arg1) + 0xC, 2);
}
