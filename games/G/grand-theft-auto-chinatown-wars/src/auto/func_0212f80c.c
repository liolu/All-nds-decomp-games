/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0212e3dc();                              /* extern */
s32 func_0212f88c();                                /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */

s32 func_0212f80c(void) {
    s32 temp_r4;
    s32 var_r5;
    void *temp_r0;

    temp_r4 = func_021366d4();
    temp_r0 = func_0212e3dc();
    var_r5  = 0;
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x2260) == 9)) {
        var_r5 = func_0212f88c();
    }
    func_021366e8(temp_r4);
    return var_r5;
}
