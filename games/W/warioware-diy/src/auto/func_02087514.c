#include "m2c.h"

void *func_0208578c();                              /* extern */
s32 func_020875d8();                                /* extern */
s32 func_02094b6c();                                /* extern */
M2C_UNK func_02094b80();                         /* extern */

s32 func_02087514(void) {
    s32 temp_r4;
    s32 var_r5;
    void *temp_r0;

    temp_r4 = func_02094b6c();
    temp_r0 = func_0208578c();
    var_r5  = 0;
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x2260) == 9)) {
        var_r5 = func_020875d8();
    }
    func_02094b80(temp_r4);
    return var_r5;
}
