#include "m2c.h"

s32 func_01ff8a8c(s32);                             /* extern */
s32 func_01ff8aa0(s32);                             /* extern */

s32 func_020612fc(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x1C);
    if (temp_r4 != NULL) {
        if ((func_01ff8a8c(M2C_FIELD(temp_r4, s32 *, 4)) != 0) || (func_01ff8aa0(M2C_FIELD(temp_r4, s32 *, 4)) != 0)) {
            return 1;
        }
        return 0;
    }
    return 1;
}
