/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_020f4ea4;

s32 func_020b03d8(s32 arg0) {
    return arg0 & M2C_FIELD(&data_020f4ea4, u16 *, 0x38);
}
