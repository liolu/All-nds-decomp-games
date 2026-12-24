#include "m2c.h"

s32 func_02016dcc();                                /* extern */
M2C_UNK func_0205a664(M2C_UNK);                     /* extern */

s32 func_02067630(void *arg0) {
    s32 temp_r0;

    if (func_02016dcc() != 0) {
        return 0;
    }
    temp_r0                   = M2C_FIELD(arg0, s32 *, 4) - 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    if (temp_r0 != 0) {
        return 0;
    }
    func_0205a664(3);
    return 1;
}
