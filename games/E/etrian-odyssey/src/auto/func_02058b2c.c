#include "m2c.h"

s32 func_02074e58(void *, M2C_UNK, M2C_UNK);        /* extern */
void *func_02076354();                              /* extern */

s32 func_02058b2c(M2C_UNK arg0, M2C_UNK arg1) {
    void *temp_r0;

    temp_r0 = func_02076354();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x28F4) == 0) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x28A0) == 0) {
        return 0;
    }
    return func_02074e58(temp_r0 + 0xC, arg0, arg1);
}
