#include "m2c.h"

void **func_0202a92c();                             /* extern */

s32 func_0202ab80(s32 arg0, s32 arg1, M2C_UNK arg2) {
    void **temp_r0;

    temp_r0 = func_0202a92c();
    if (temp_r0 == NULL) {
        return 0;
    }
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x20)(temp_r0, arg2);
    return 1;
}
