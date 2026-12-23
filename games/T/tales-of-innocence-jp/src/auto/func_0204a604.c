/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02049cf4();                    /* extern */
M2C_UNK func_02049e90();                    /* extern */
s32 func_02049edc();         /* extern */
void *func_02049fa4();                              /* extern */

s32 func_0204a604(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    void *temp_r0;

    var_r0 = func_02049cf4(arg0, arg2);
    if (var_r0 == 0) {
        func_02049e90(0, arg1);
        temp_r0 = func_02049fa4();
        var_r0 =
            func_02049edc(0, 3, M2C_FIELD(temp_r0, s32 *, 0), M2C_FIELD(temp_r0, s32 *, 4), M2C_FIELD(temp_r0, s32 *, 0x10));
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
