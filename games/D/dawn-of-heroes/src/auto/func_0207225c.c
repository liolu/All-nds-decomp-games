/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207111c();           /* extern */
s32 func_02077074();             /* extern */
M2C_UNK func_020771bc();     /* extern */
extern M2C_UNK data_020a5100;

s32 func_0207225c(void **arg0) {
    s32 sp0;
    s32 var_r0;
    void *temp_r4;

    temp_r4 = *arg0;
    var_r0  = func_02077074(arg0, M2C_FIELD(temp_r4, s32 *, 0x1F0), &sp0);
    if (var_r0 == 0) {
        if (sp0 == 4) {
            func_020771bc(arg0, 0x107, &data_020a5100);
            func_0207111c(arg0, 4, 1);
            return 4;
        }
        if (sp0 == 0) {
            return 0;
        }
        M2C_FIELD(temp_r4, s32 *, 0x1F4) = 2;
        var_r0                           = 0;
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
