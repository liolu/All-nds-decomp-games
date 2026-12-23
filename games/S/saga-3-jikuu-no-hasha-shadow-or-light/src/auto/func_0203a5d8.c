/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02020da8();                                /* extern */

s32 func_0203a5d8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        return func_02020da8();
    }
    return 0;
}
