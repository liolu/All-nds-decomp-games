/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e678c();                                /* extern */

s32 func_020ee3a4(void *arg0) {
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x44) << 0x1E) >> 0x1F) != 0) {
        return 0;
    }
    return func_020e678c(arg0);
}
