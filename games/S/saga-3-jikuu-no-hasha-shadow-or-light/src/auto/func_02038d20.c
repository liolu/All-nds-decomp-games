/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

s32 func_02038d20(void **arg0, s32 *arg1) {
    s32 sp0;

    if (M2C_FIELD(*arg0, s32(**)(void **, s32 *, s32, s32), 0x14)(arg0, &sp0, 4, 1) != 1) {
        return 0;
    }
    *arg1 = sp0;
    return 1;
}
