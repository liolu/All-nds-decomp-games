/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ff9220();                         /* extern */
s32 func_01ff9e54();                        /* extern */

void func_0203aa00(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_FIELD(arg0, s32 *, 8)   = func_01ff9e54(M2C_FIELD(arg0, s32 *, 8), func_01ff9220(arg1));
    M2C_FIELD(arg0, s32 *, 0xC) = func_01ff9e54(M2C_FIELD(arg0, s32 *, 0xC), func_01ff9220(arg2));
}
