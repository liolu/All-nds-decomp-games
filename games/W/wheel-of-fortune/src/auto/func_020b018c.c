/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_020f4ea4;

u16 func_020b018c(void) {
    return M2C_FIELD(&data_020f4ea4, u16 *, 0x10);
}
