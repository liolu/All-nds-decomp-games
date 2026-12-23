/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02032198();                                /* extern */

s32 func_020190c8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return 0;
    }
    return func_02032198();
}
