/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0214ffa0;

s32 func_02068cf0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(&data_0214ffa0, s32 *, 0x1C);
    return 1;
}
