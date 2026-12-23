/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0214e4a0;

s32 func_02069340(void) {
    M2C_FIELD(&data_0214e4a0, s32 *, 0x30) = (s32) M2C_FIELD(&data_0214e4a0, s32 *, 0x34);
    return 1;
}
