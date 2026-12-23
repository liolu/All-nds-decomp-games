/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020c7e70(void *arg0, s16 *arg1) {
    M2C_FIELD(arg0, s8 *, 0x47)  = 1;
    M2C_FIELD(arg0, s16 *, 0x44) = (s16) *arg1;
}
