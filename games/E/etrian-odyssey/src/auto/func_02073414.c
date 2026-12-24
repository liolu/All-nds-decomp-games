#include "m2c.h"

s32 func_02036c64(s32, M2C_UNK);                    /* extern */
s32 func_02036cec(s32, s32);                        /* extern */
void *func_020661cc();                              /* extern */

s32 func_02073414(s32 arg0) {
    if (func_02036cec(func_02036c64(M2C_FIELD(func_020661cc(), s32 *, 0x10), 1), arg0 + 0x3E8) != 0) {
        return 1;
    }
    return 0;
}
