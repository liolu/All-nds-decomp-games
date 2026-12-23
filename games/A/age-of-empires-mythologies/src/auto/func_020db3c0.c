/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02060b8c();                                /* extern */
s32 func_02067598();                   /* extern */

s32 func_020db3c0(void *arg0, s32 arg1) {
    s32 temp_r0;
    void *var_r0;
    void *var_r2;

    var_r0 = M2C_FIELD(arg0, void **, 8);
    if (var_r0 != NULL) {
        var_r0 -= 4;
    }
    if (var_r0 != NULL) {
        temp_r0 = func_02060b8c();
        var_r2  = M2C_FIELD(arg0, void **, 8);
        if (var_r2 != NULL) {
            var_r2 -= 4;
        }
        if (func_02067598(temp_r0 + 4, arg1, M2C_FIELD(var_r2, s32 *, 0x34)) == 0) {
            return 1;
        }
        return 0;
    }
    return 0;
}
