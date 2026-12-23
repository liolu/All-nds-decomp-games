/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02047524(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 8) != 0) || (M2C_FIELD(arg0, s32 *, 0xC) != 0) || (M2C_FIELD(arg0, s32 *, 0x20) != 0)) {
        return 1;
    }
    return 0;
}
