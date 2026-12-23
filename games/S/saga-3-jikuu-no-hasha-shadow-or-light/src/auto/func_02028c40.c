/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020275f0();           /* extern */

s32 func_02028c40(void *arg0) {
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x78) << 0x1F) >> 0x1F) == 1) {
        return func_020275f0(arg0, M2C_FIELD(arg0, s32 *, 0x88), M2C_FIELD(arg0, s32 *, 0x7C), 1);
    }
    return 0;
}
