/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_020f2e68;

u16 func_020abe6c(void) {
    return M2C_FIELD(&data_020f2e68, u16 *, 0x16);
}
