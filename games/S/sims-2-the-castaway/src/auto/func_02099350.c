#include "m2c.h"

s32 func_02099378(void *, M2C_UNK, s32);            /* extern */

s32 func_02099350(void *arg0, M2C_UNK arg1, s32 *arg2) {
    s32 temp_r0;

    if (!(M2C_FIELD(arg0, s32 *, 0x28) & 1)) {
        return 0;
    }
    temp_r0 = func_02099378(arg0, arg1, ((s8 *) arg2 + 4));
    *arg2   = temp_r0;
    return temp_r0;
}
