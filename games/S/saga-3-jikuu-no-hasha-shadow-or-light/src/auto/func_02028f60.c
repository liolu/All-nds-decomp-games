/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020276f0();                                /* extern */

s32 func_02028f60(void *arg0) {
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x78) << 0x1F) >> 0x1F) != 0) {
        return M2C_FIELD(arg0, s32 *, 0x84);
    }
    return func_020276f0();
}
