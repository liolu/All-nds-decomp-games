#include "m2c.h"

M2C_UNK func_0201dc20();                            /* extern */
void *func_0205ca34(M2C_UNK);                       /* extern */
s32 *func_020adf84(M2C_UNK);                        /* extern */

s32 func_0205af3c(void) {
    s32 *temp_r4;
    void *temp_r0;

    temp_r4 = func_020adf84(6);
    temp_r0 = func_0205ca34(6);
    if (M2C_FIELD(temp_r0, s32 *, 0) != 0) {
        func_0201dc20();
        M2C_FIELD(temp_r0, s32 *, 0) = 0;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0xC) != 0) {
        func_0201dc20();
        M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
    }
    *temp_r4 = -1;
    return 1;
}
