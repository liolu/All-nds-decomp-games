/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02070914();                      /* extern */

void *func_02073520(void *arg0, void *arg1) {
    s32 sp0;
    s32 temp_r1;
    void *var_r0;

    var_r0  = arg0;
    temp_r1 = M2C_FIELD(var_r0, s32 *, 0);
    if (temp_r1 != 3) {
        if ((temp_r1 == 4) && (func_02070914(M2C_FIELD(var_r0, s32 *, 4) + 0x10, &sp0) != 0)) {
            M2C_FIELD(arg1, s32 *, 0) = 3;
            M2C_FIELD(arg1, s32 *, 4) = sp0;
            return arg1;
        }
        var_r0 = NULL;
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
