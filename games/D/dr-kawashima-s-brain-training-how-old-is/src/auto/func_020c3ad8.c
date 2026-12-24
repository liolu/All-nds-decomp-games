/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020c3af8(s32);                             /* extern */

s32 func_020c3ad8(void *arg0) {
    s16 temp_r4;

    temp_r4 = *M2C_FIELD(arg0, s16 **, 0x18);
    return func_020c3af8(M2C_FIELD(arg0, s32 *, 0)) + (temp_r4 * 8);
}
