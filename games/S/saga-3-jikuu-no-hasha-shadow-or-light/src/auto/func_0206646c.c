/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0214b900;

s32 func_0206646c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(&data_0214b900, u8 *, 4);
    return 1;
}
