/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02035f00();                                /* extern */

s32 func_02016594(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return 0;
    }
    return func_02035f00();
}
