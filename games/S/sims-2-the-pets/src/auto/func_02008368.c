/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020c262c();                             /* extern */

s32 func_02008368(void *arg0, s32 arg1, s32 arg2) {
    if (func_020c262c(M2C_FIELD(arg0, u16 *, 0x5A) - arg1) < (s32) (arg2 << 8)) {
        return 1;
    }
    return 0;
}
