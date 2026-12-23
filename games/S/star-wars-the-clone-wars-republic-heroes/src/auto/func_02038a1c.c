/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02039288();                             /* extern */
M2C_UNK func_0203e130();                      /* extern */

void func_02038a1c(void *arg0) {
    if (func_02039288(M2C_FIELD(arg0, s32 *, 4)) == 0) {
        func_0203e130(arg0);
    }
}
