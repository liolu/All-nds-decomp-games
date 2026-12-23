/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020bd448(void *arg0, void *arg1) {
    if (arg0 == arg1) {
        return 1;
    }
    if ((M2C_FIELD(arg0, s32 *, 4) != M2C_FIELD(arg1, s32 *, 4)) || (M2C_FIELD(arg0, s32 *, 8) != M2C_FIELD(arg1, s32 *, 8))) {
        return 0;
    }
    return 1;
}
