/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cce8c();               /* extern */
M2C_UNK func_020ce578();                    /* extern */
void *func_020d19b4();                              /* extern */
s32 func_020d19c0();                                /* extern */

s32 func_020d1e08(s32 arg0) {
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_020d19b4();
    var_r0  = func_020d19c0();
    if (var_r0 == 0) {
        if (arg0 == 0) {
            return 6;
        }
        func_020ce578(M2C_FIELD(temp_r4, s32 *, 4), 0x7D0);
        func_020cce8c(M2C_FIELD(temp_r4, s32 *, 4), arg0, 0x7D0);
        var_r0 = 0;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
