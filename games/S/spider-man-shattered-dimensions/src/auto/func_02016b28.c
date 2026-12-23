/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02016b28(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x178) = arg1;
    M2C_FIELD(arg0, u16 *, 0x186) = (u16) (0xFFBF & M2C_FIELD(arg0, u16 *, 0x186));
}
