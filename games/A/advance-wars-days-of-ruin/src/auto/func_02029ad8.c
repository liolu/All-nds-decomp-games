#include "m2c.h"

s32 func_0200751c();                                /* extern */
M2C_UNK func_02007530();                         /* extern */
void *func_02027d50();                              /* extern */
s32 func_02029b9c();                                /* extern */

s32 func_02029ad8(void) {
    s32 temp_r4;
    s32 var_r5;
    void *temp_r0;

    temp_r4 = func_0200751c();
    temp_r0 = func_02027d50();
    var_r5  = 0;
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x2260) == 9)) {
        var_r5 = func_02029b9c();
    }
    func_02007530(temp_r4);
    return var_r5;
}
