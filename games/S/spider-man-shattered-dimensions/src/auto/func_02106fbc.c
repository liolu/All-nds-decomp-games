/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern void *data_02163d60;

s32 func_02106fbc(void) {
    return M2C_FIELD(data_02163d60, s32 *, 0x1C);
}
