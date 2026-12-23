/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

u16 func_020a2f94(s32 arg0, u32 arg1) {
    if (arg1 >= 0x28U) {
        return 0U;
    }
    return M2C_FIELD((arg0 + (arg1 * 2)), u16 *, 0x20A);
}
