#include "m2c.h"

s32 func_02094cec(void *, M2C_UNK);                 /* extern */
void *func_0209520c(void *, s32);                   /* extern */

s32 func_02095184(void *arg0, s32 arg1) {
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
        M2C_FIELD(arg0, s32 *, 0x44) = func_02094cec(arg0, 0x21);
    }
    if (arg1 != 0) {
        temp_r0 = func_0209520c(arg0, arg1);
        if (temp_r0 == NULL) {
            return 0;
        }
        return M2C_FIELD(arg0, s32 *, 0x44) + (M2C_FIELD(temp_r0, s32 *, 4) & ~3);
    }
    return M2C_FIELD(arg0, s32 *, 0x44);
}
