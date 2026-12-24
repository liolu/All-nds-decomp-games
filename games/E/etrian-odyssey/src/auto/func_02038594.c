#include "m2c.h"

void *func_02038460(M2C_UNK, M2C_UNK);              /* extern */

s32 func_02038594(M2C_UNK arg0) {
    void *temp_r0;

    temp_r0 = func_02038460(arg0, 0);
    if (temp_r0 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r0, s8 *, 1) = 0;
    return 1;
}
