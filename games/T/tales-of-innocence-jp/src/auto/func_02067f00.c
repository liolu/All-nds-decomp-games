/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206c424();                             /* extern */

void *func_02067f00(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) = func_0206c424(arg1 << 6);
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    M2C_FIELD(arg0, s32 *, 8)   = arg1;
    M2C_FIELD(arg0, s32 *, 0)   = 0;
    return arg0;
}
