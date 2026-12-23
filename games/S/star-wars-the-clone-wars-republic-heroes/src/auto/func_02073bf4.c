/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0207ccbc();                             /* extern */

void func_02073bf4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x84) = func_0207ccbc(M2C_FIELD(arg0, s32 *, 4));
}
