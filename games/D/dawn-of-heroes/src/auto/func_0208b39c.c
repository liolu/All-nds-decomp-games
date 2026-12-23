/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0208af2c();                              /* extern */
s32 func_0208af38();                                /* extern */
M2C_UNK func_02092cd0();               /* extern */
M2C_UNK func_02094380();                    /* extern */

s32 func_0208b39c(s32 arg0) {
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_0208af2c();
    var_r0  = func_0208af38();
    if (var_r0 == 0) {
        if (arg0 == 0) {
            return 6;
        }
        func_02094380(M2C_FIELD(temp_r4, s32 *, 4), 0x7D0);
        func_02092cd0(M2C_FIELD(temp_r4, s32 *, 4), arg0, 0x7D0);
        var_r0 = 0;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
