/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02166f64;

u16 func_02111000(void) {
    return M2C_FIELD(&data_02166f64, u16 *, 0x10);
}
