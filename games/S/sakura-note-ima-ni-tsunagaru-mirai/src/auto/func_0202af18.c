#include "m2c.h"

void **func_0202ad00();                             /* extern */

s32 func_0202af18(s32 arg0, M2C_UNK arg1) {
    void **temp_r0;

    temp_r0 = func_0202ad00();
    if (temp_r0 == NULL) {
        return 0;
    }
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x20)(temp_r0, arg1);
    return 1;
}
