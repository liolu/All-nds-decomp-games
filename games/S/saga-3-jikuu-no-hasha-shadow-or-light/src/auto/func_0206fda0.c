/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0202c1e8();                        /* extern */

void func_0206fda0(void *arg0, s32 *arg1, void *arg2) {
    M2C_FIELD(arg2, s32 *, 0) = func_0202c1e8(M2C_FIELD(arg0, s32 *, 0), *arg1);
    M2C_FIELD(arg2, s32 *, 4) = func_0202c1e8(M2C_FIELD(arg0, s32 *, 4), *arg1);
    M2C_FIELD(arg2, s32 *, 8) = func_0202c1e8(M2C_FIELD(arg0, s32 *, 8), *arg1);
}
