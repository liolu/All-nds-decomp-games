/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020424a4();                                /* extern */

s32 func_02042488(void *arg0, s32 *arg1) {
    if (func_020424a4() != 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) *arg1;
        return 1;
    }
    return 0;
}
