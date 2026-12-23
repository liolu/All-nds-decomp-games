/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020095dc(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s16 *, 8) = 1;
}
