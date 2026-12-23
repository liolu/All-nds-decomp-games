/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200fa34();                                /* extern */
void *func_0200fc60();                      /* extern */

s32 func_0200fb8c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r0_2;

    temp_r0 = func_0200fa34();
    var_r0  = -1;
    if (temp_r0 != -1) {
        temp_r0_2 = func_0200fc60(arg0, temp_r0);
        if ((temp_r0_2 != NULL) && (8 & M2C_FIELD(temp_r0_2, s32 *, 0x44))) {
            return temp_r0;
        }
        var_r0 = func_0200fb8c(arg0, temp_r0, arg2);
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
