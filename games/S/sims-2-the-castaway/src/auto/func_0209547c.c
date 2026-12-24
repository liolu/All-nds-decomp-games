#include "m2c.h"

void *func_02094fd0(M2C_UNK, M2C_UNK);              /* extern */

s32 func_0209547c(M2C_UNK arg0) {
    void *temp_r0;

    temp_r0 = func_02094fd0(arg0, 0xC);
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s32 *, 4);
    }
    return 0;
}
