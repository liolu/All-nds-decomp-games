#include "m2c.h"

M2C_UNK func_0201dc20();                            /* extern */
void *func_0205ca34();                              /* extern */

s32 func_0205ae8c(void) {
    void *temp_r0;

    temp_r0 = func_0205ca34();
    if (M2C_FIELD(temp_r0, s32 *, 0) != 0) {
        func_0201dc20();
        M2C_FIELD(temp_r0, s32 *, 0) = 0;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0xC) != 0) {
        func_0201dc20();
        M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
    }
    return 1;
}
