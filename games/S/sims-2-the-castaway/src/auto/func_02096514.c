#include "m2c.h"

s32 *func_020965fc(M2C_UNK, M2C_UNK, M2C_UNK);      /* extern */

s32 func_02096514(M2C_UNK arg0, M2C_UNK arg1) {
    s32 *temp_r0;

    temp_r0 = func_020965fc(arg0, arg1, 1);
    if (temp_r0 != NULL) {
        return *temp_r0;
    }
    return 0;
}
