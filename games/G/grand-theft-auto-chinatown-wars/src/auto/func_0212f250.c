/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0212e3dc();                              /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */

s32 func_0212f250(void) {
    s32 *temp_r2;
    s32 temp_r4;
    s32 var_r5;
    void *temp_r0;

    temp_r4 = func_021366d4();
    temp_r0 = func_0212e3dc();
    var_r5  = 0;
    if (temp_r0 == NULL) {
        func_021366e8(temp_r4);
        return 0;
    }
    temp_r2 = M2C_FIELD(temp_r0, s32 **, 0x2270);
    if ((temp_r2 != NULL) && ((u32) M2C_FIELD(temp_r0, u32 *, 0x2274) > 0xCU)) {
        var_r5 = *temp_r2;
    }
    func_021366e8(temp_r4);
    return var_r5;
}
