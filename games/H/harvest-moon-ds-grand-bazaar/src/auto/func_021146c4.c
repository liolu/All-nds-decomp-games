#include "m2c.h"

s32 func_020c6aa8();                                /* extern */
M2C_UNK func_020c6abc();                         /* extern */
void *func_0211293c();                              /* extern */
s32 func_02114788();                                /* extern */

s32 func_021146c4(void) {
    s32 temp_r4;
    s32 var_r5;
    void *temp_r0;

    temp_r4 = func_020c6aa8();
    temp_r0 = func_0211293c();
    var_r5  = 0;
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x2260) == 9)) {
        var_r5 = func_02114788();
    }
    func_020c6abc(temp_r4);
    return var_r5;
}
