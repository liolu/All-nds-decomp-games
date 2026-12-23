/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02028144();                                /* extern */

s32 func_020c5978(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xD0) != 0) {
        return func_02028144();
    }
    return 0;
}
