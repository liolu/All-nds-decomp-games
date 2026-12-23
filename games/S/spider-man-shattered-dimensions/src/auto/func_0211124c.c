/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02166f64;

s32 func_0211124c(s32 arg0) {
    return arg0 & M2C_FIELD(&data_02166f64, u16 *, 0x38);
}
