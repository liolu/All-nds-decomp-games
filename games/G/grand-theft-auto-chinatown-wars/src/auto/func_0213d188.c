/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135d3c();                    /* extern */
M2C_UNK func_02136d94();               /* extern */
void *func_0213cd18();                              /* extern */
s32 func_0213cd24();                                /* extern */

s32 func_0213d188(s32 arg0) {
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_0213cd18();
    var_r0  = func_0213cd24();
    if (var_r0 == 0) {
        if (arg0 == 0) {
            return 6;
        }
        func_02135d3c(M2C_FIELD(temp_r4, s32 *, 4), 0x7D0);
        func_02136d94(M2C_FIELD(temp_r4, s32 *, 4), arg0, 0x7D0);
        var_r0 = 0;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
