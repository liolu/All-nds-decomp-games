/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02065630();                          /* extern */

void func_0206588c(s32 *arg0, void *arg1) {
    *arg0 = M2C_FIELD(arg1, s32 *, 4) + func_02065630(arg1);
}
