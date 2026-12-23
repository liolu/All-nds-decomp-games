/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02027740();                                /* extern */

s32 func_02029004(void *arg0) {
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x78) << 0x1F) >> 0x1F) != 0) {
        return M2C_FIELD(arg0, s32 *, 0x7C);
    }
    return func_02027740();
}
