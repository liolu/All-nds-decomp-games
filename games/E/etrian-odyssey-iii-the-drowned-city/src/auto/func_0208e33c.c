/* compiler: dsi/1.1p1 */
#include "m2c.h"

void func_0208e33c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0x14)  = (s8) M2C_FIELD(arg0, s8 *, 0x12);
    M2C_FIELD(arg0, s8 *, 0x15)  = (s8) M2C_FIELD(arg0, s8 *, 0x13);
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
}
