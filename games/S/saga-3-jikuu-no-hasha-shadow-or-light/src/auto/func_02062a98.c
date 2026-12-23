/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0214b9a0;

s32 func_02062a98(void) {
    M2C_FIELD(&data_0214b9a0, s32 *, 0x7C) = (s32) (0xFFFF87FF & M2C_FIELD(&data_0214b9a0, s32 *, 0x7C));
    return 1;
}
