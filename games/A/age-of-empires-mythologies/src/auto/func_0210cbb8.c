/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0210b780();                              /* extern */
s32 func_0210cc38();                                /* extern */
s32 func_02114e50();                                /* extern */
M2C_UNK func_02114e64();                         /* extern */

s32 func_0210cbb8(void) {
    s32 temp_r4;
    s32 var_r5;
    void *temp_r0;

    temp_r4 = func_02114e50();
    temp_r0 = func_0210b780();
    var_r5  = 0;
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x2260) == 9)) {
        var_r5 = func_0210cc38();
    }
    func_02114e64(temp_r4);
    return var_r5;
}
