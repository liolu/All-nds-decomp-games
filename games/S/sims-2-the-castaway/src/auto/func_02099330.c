#include "m2c.h"

s32 func_02099378(void *, M2C_UNK, M2C_UNK);        /* extern */

s32 func_02099330(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x28) & 1) {
        return 0;
    }
    return func_02099378(arg0, arg1, 0);
}
