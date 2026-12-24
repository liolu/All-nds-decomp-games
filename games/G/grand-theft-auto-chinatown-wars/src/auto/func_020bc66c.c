/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8a30();                        /* extern */

void *func_020bc66c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = func_01ff8a30(M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 4) = func_01ff8a30(M2C_FIELD(arg0, s32 *, 4), arg1);
    M2C_FIELD(arg0, s32 *, 8) = func_01ff8a30(M2C_FIELD(arg0, s32 *, 8), arg1);
    return arg0;
}
