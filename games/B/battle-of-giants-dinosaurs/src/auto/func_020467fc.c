/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203f6ac();                    /* extern */
M2C_UNK func_0204078c();               /* extern */
void *func_02046374();                              /* extern */
s32 func_02046380();                                /* extern */

s32 func_020467fc(s32 arg0) {
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_02046374();
    var_r0  = func_02046380();
    if (var_r0 == 0) {
        if (arg0 == 0) {
            return 6;
        }
        func_0203f6ac(M2C_FIELD(temp_r4, s32 *, 4), 0x7D0);
        func_0204078c(M2C_FIELD(temp_r4, s32 *, 4), arg0, 0x7D0);
        var_r0 = 0;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
