#include "m2c.h"

s32 func_02094cec(void *, M2C_UNK);                 /* extern */
void *func_02095354(void *, M2C_UNK);               /* extern */

s32 func_020952f4(void *arg0, M2C_UNK arg1) {
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x48) == 0) {
        M2C_FIELD(arg0, s32 *, 0x48) = func_02094cec(arg0, 0x23);
    }
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        temp_r0 = func_02095354(arg0, arg1);
        if (temp_r0 != NULL) {
            return M2C_FIELD(arg0, s32 *, 0x48) + (M2C_FIELD(temp_r0, s32 *, 4) & ~3);
        }
    }
    return M2C_FIELD(arg0, s32 *, 0x48);
}
