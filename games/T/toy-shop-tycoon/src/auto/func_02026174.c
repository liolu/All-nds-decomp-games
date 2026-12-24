/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02026174(void *arg0) {
    s32 tmp_1;
    s32 tmp_0;
    tmp_0               = M2C_FIELD(arg0, s32 *, 0x1D0);
    tmp_1               = M2C_FIELD(arg0, s32 *, 0x1C0);
    *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & 0x43) | (tmp_1 << 8) | (tmp_0 * 4);
}
