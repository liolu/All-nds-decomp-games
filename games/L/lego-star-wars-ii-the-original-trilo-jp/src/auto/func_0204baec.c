/* compiler: 2.0/base */
#include "m2c.h"

s32 func_02059d74();                             /* extern */

void func_0204baec(void *arg0, u16 arg1) {
    M2C_FIELD(arg0, u16 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = func_02059d74(M2C_FIELD(arg0, u16 *, 0));
}
