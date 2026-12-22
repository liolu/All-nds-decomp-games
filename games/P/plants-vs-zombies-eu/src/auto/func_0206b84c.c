/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ff9220();                             /* extern */
s32 func_01ffa084();                        /* extern */

void func_0206b84c(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 8)   = func_01ffa084(M2C_FIELD(arg1, s32 *, 8), func_01ff9220(M2C_FIELD(arg0, s32 *, 8)));
    M2C_FIELD(arg1, s32 *, 0xC) = func_01ffa084(M2C_FIELD(arg1, s32 *, 0xC), func_01ff9220(M2C_FIELD(arg0, s32 *, 0xC)));
}
