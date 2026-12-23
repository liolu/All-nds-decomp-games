/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016644();       /* extern */
M2C_UNK func_02017f14();       /* extern */

void func_02017e30(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 var_r3;
    void *temp_r0;
    void *temp_r4;

    sp0     = arg3;
    temp_r4 = M2C_FIELD(arg0, void **, 0x1494);
    if (M2C_FIELD(temp_r4, s32 *, 0x28) == 0) {
        var_r3 = 0;
    } else {
        func_02016644(temp_r4, temp_r4 + 0x28, &sp0);
        temp_r0 = *M2C_FIELD(temp_r4, void ***, 0x30);
        if (temp_r0 != NULL) {
            var_r3 = M2C_FIELD(temp_r0, s32 *, 8);
        } else {
            var_r3 = 0;
        }
    }
    func_02017f14(arg0, arg1, arg2, var_r3);
}
