/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_02046544(void *arg0, s16 arg1, s16 arg2) {
    M2C_FIELD(arg0, s16 *, 0xCC) = arg1;
    M2C_FIELD(arg0, s16 *, 0xCE) = arg2;
}
