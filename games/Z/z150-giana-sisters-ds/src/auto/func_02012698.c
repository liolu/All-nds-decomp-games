/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02012698(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u8 *, 0x7F) = (u8) (arg1 | M2C_FIELD(arg0, u8 *, 0x7F));
}
