/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020a57a4(void *arg0) {
    return M2C_FIELD(arg0, s16 *, 0x18) * 2 * M2C_FIELD(arg0, s16 *, 0x1A);
}
