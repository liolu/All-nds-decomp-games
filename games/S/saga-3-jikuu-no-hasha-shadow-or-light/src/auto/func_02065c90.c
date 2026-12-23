/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02065c90(void *arg0, void *arg1) {
    if ((s32) M2C_FIELD(arg0, s32 *, 8) < (s32) M2C_FIELD(arg1, s32 *, 8)) {
        return 1;
    }
    return 0;
}
