/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02030570();                        /* extern */

s32 func_020365b8(s32 arg0, void *arg1) {
    if (func_02030570(M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10)) <= 0) {
        return 1;
    }
    return 0;
}
