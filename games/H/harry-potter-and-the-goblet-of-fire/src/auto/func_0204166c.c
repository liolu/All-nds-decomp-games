/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02042ebc();                   /* extern */

s32 func_0204166c(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r0 != 0) {
        return func_02042ebc(temp_r0, M2C_FIELD(arg0, s32 *, 4), 1);
    }
    return 0;
}
