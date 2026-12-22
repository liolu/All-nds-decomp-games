#include "m2c.h"

void *func_02027efc();                              /* extern */

s32 func_02027f2c(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = func_02027efc();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0) = arg1;
        M2C_FIELD(temp_r0, s32 *, 4) = arg0;
        return 1;
    }
    return 0;
}
