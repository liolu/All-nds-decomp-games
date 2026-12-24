#include "m2c.h"

M2C_UNK func_02040ce8(void *, M2C_UNK);             /* extern */

s32 func_0209b690(void *arg0, s32 *arg1) {
    s32 var_r5;
    void *var_r7;

    var_r7 = arg0;
    var_r5 = 0;
    if ((s32) *arg1 > 0) {
        do {
            M2C_FIELD(var_r7, s32 *, 0) = 0;
            M2C_FIELD(var_r7, s32 *, 8) = 0;
            func_02040ce8(var_r7, 0);
            var_r5 += 1;
            var_r7 += 0xC;
        } while (var_r5 < (s32) *arg1);
    }
    return 1;
}
