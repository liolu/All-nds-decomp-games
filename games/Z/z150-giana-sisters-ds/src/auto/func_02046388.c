/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02046388(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x18) >= (s32) M2C_FIELD(arg0, s32 *, 0x14)) {
        return 1;
    }
    return 0;
}
