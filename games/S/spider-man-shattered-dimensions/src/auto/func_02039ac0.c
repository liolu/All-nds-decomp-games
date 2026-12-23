/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02033934();                        /* extern */

s32 func_02039ac0(s32 arg0, void *arg1) {
    if (func_02033934(M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10)) <= 0) {
        return 1;
    }
    return 0;
}
