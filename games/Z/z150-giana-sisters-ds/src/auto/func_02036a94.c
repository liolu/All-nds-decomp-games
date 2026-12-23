/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02036a94(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x30) != -1) || (M2C_FIELD(arg0, s32 *, 0x34) != -1) || (M2C_FIELD(arg0, s32 *, 0x38) != -1)) {
        return 1;
    }
    return 0;
}
