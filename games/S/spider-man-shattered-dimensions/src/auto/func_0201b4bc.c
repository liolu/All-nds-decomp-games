/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0201b4bc(void *arg0, void *arg1) {
    if ((s32) M2C_FIELD(arg0, s32 *, 4) >= (s32) M2C_FIELD(arg1, s32 *, 0xC)) {
        return 1;
    }
    return 0;
}
