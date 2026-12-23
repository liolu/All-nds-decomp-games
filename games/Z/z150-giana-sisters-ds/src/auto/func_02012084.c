/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02012084(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0xD)  = 1;
    M2C_FIELD(arg0, s8 *, 0x14) = arg1;
}
