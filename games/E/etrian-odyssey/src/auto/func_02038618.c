#include "m2c.h"

void *func_02038460(M2C_UNK, M2C_UNK);              /* extern */

s32 func_02038618(M2C_UNK arg0) {
    u8 temp_r1;
    void *temp_r0;

    temp_r0 = func_02038460(arg0, 0);
    if (temp_r0 == NULL) {
        return 0;
    }
    temp_r1 = M2C_FIELD(temp_r0, u8 *, 1);
    if (temp_r1 == 0) {
        return 0;
    }
    M2C_FIELD(temp_r0, u8 *, 1) = (u8) (temp_r1 - 1);
    return 1;
}
