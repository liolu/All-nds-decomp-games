/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ff9220();                             /* extern */
s32 func_01ff9e54();                        /* extern */

s32 func_0206b7f8(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x18) == 0) {
        return 0;
    }
    M2C_FIELD(arg1, s32 *, 8)   = func_01ff9e54(M2C_FIELD(arg1, s32 *, 8), func_01ff9220(M2C_FIELD(arg0, s32 *, 8)));
    M2C_FIELD(arg1, s32 *, 0xC) = func_01ff9e54(M2C_FIELD(arg1, s32 *, 0xC), func_01ff9220(M2C_FIELD(arg0, s32 *, 0xC)));
    return 1;
}
