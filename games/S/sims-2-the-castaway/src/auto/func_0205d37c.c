#include "m2c.h"

void *func_0209570c(s32);                           /* extern */
s32 func_02095a50(s32);                             /* extern */

s32 func_0205d37c(void *arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= (s32) M2C_FIELD(func_0209570c(M2C_FIELD(arg0, s32 *, 0x10)), s32 *, 4))) {
        return 0;
    }
    return M2C_FIELD((func_02095a50(M2C_FIELD(arg0, s32 *, 0x10)) + (arg1 * 8)), s32 *, 4);
}
