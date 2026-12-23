/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0214623c;

u32 func_0204dfbc(void) {
    return (u32) (M2C_FIELD(&data_0214623c, s32 *, 4) << 0x1F) >> 0x1F;
}
