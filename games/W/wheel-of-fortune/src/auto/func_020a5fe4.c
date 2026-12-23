/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern void *data_020f1c80;

s32 func_020a5fe4(void) {
    return M2C_FIELD(data_020f1c80, s32 *, 0x1C);
}
