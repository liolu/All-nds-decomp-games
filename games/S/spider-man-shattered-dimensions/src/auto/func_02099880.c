/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02099880(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 0xB4) = (u16) (M2C_FIELD(arg0, u16 *, 0xB4) & (u16) ~(1 << arg1));
    if (arg1 <= 5) {
        M2C_FIELD((arg0 + arg1), s8 *, 0xB6) = 0;
    }
}
