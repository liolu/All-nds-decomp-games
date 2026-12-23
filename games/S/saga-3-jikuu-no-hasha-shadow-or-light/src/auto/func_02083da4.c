/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_02083da4(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        M2C_FIELD(arg0, s16 *, 0x82) = 0;
        return;
    }
    if (arg1 > 0) {
        M2C_FIELD(arg0, s16 *, 0x82) = (s16) (arg1 | 0x4000);
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x82) = (s16) (0x8000 | (0 - arg1));
}
