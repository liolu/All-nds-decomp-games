/* compiler: dsi/1.1 */
#include "m2c.h"

void func_02033a04(void *arg0, s16 arg1, s16 arg2, s16 arg3, u16 arg4) {
    M2C_FIELD(arg0, s16 *, 4)   = arg1;
    M2C_FIELD(arg0, s16 *, 6)   = arg2;
    M2C_FIELD(arg0, s16 *, 8)   = 0;
    M2C_FIELD(arg0, s16 *, 0xA) = arg3;
    M2C_FIELD(arg0, u16 *, 0xC) = arg4;
}
