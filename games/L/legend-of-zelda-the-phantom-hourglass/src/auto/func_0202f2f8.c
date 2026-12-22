#include "m2c.h"

s32 func_0202f2f8(s32 arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r1;
    void *temp_r1;

    temp_r1 = M2C_FIELD((arg0 + (arg1 * 4)), void **, 0xC);
    var_r0  = 0;
    if (temp_r1 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r1, s32 *, 0xC0) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
