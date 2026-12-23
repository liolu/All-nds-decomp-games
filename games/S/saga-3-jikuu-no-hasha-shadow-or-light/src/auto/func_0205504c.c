/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0204decc();                                /* extern */

s32 func_0205504c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC0) != 0) {
        return func_0204decc();
    }
    return 0;
}
