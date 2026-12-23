/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0214b8a0;

s32 func_0206458c(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0x40) = (u32) ((u32) (M2C_FIELD(&data_0214b8a0, s32 *, 0x70) << 0xE) >> 0xE);
    return 1;
}
