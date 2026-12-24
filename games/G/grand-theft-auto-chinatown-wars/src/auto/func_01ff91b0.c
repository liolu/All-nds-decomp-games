/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff880c();                        /* extern */

void func_01ff91b0(s32 *arg0, void *arg1) {
    *arg0 = func_01ff880c(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4));
}
