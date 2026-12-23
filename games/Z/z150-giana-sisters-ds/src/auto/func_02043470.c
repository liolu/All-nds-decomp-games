/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02043470(void *arg0) {
    return 1 << (M2C_FIELD(arg0, s32 *, 0xC) & 3);
}
