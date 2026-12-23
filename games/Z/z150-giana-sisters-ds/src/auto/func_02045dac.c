/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u8 func_02045dac(s32 arg0, s32 arg1) {
    return M2C_FIELD(M2C_FIELD((arg0 + (arg1 * 4)), void **, 4), u8 *, 4);
}
