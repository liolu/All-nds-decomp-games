/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s16 func_020a1638(s32 arg0, u32 arg1) {
    if (arg1 >= 2U) {
        return -1;
    }
    return M2C_FIELD((arg0 + (arg1 * 2)), s16 *, 0x534);
}
