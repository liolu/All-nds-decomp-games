/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0203fef0(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x28) != 0) && (M2C_FIELD(arg0, s32 *, 0x30) != 0)) {
        return 1;
    }
    return 0;
}
