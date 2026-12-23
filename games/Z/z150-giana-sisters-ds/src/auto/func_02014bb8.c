/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern void *data_02063c00;

s32 func_02014bb8(void) {
    return M2C_FIELD(data_02063c00, s32 *, 0x1C);
}
