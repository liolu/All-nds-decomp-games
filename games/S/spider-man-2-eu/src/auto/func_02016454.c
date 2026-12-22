/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0201636c();    /* extern */
M2C_UNK func_0201f468();           /* extern */
s32 func_0203a32c();                         /* extern */

void func_02016454(s32 arg0, void *arg1) {
    s32 temp_r0;
    s32 var_r1;

    temp_r0 = func_0203a32c(0x138);
    var_r1  = temp_r0;
    if (var_r1 != 0) {
        var_r1 = func_0201636c(temp_r0, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 8),
                               M2C_FIELD(arg1, s32 *, 0xC), 1);
    }
    func_0201f468(arg0 + 0x18, var_r1, 1);
}
