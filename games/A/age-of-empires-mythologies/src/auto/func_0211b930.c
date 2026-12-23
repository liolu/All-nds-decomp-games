/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021144c4();                    /* extern */
M2C_UNK func_0211551c();               /* extern */
void *func_0211b4c0();                              /* extern */
s32 func_0211b4cc();                                /* extern */

s32 func_0211b930(s32 arg0) {
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_0211b4c0();
    var_r0  = func_0211b4cc();
    if (var_r0 == 0) {
        if (arg0 == 0) {
            return 6;
        }
        func_021144c4(M2C_FIELD(temp_r4, s32 *, 4), 0x7D0);
        func_0211551c(M2C_FIELD(temp_r4, s32 *, 4), arg0, 0x7D0);
        var_r0 = 0;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
