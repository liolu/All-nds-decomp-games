/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0202778c();                                /* extern */

s32 func_02028fe4(void *arg0) {
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x78) << 0x1F) >> 0x1F) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
            return 1;
        }
        return 0;
    }
    return func_0202778c();
}
