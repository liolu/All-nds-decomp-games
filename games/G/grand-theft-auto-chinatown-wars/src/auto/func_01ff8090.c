#include "m2c.h"

M2C_UNK func_01ff80e0();             /* extern */

void **func_01ff8090(void **arg0, void *arg1) {
    void *temp_r0;

    temp_r0 = *arg0;
    if (arg1 != temp_r0) {
        *arg0                     = arg1;
        M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) + 1);
        func_01ff80e0(temp_r0, arg0);
    }
    return arg0;
}
