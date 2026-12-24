/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200ca1c();               /* extern */
void *func_0200cb04();                   /* extern */

void *func_0200c88c(s32 *arg0, s32 arg1, void *arg2, u32 arg3, s32 arg4, u32 arg5) {
    void *temp_r7;
    void *var_r4;

    var_r4                                                = arg2;
    M2C_FIELD(M2C_FIELD(var_r4, void **, 0), void ***, 4) = (void **) M2C_FIELD(var_r4, void ***, 4);
    *M2C_FIELD(var_r4, void ***, 4)                       = M2C_FIELD(var_r4, void **, 0);
    M2C_FIELD(var_r4, void **, 0)                         = NULL;
    *arg0 -= M2C_FIELD(var_r4, s32 *, 0xC);
    if (arg5 > (u32) M2C_FIELD(var_r4, u32 *, 8)) {
        temp_r7 = func_0200cb04(var_r4, M2C_FIELD(var_r4, s32 *, 0xC) - arg4);
        func_0200ca1c(arg0, var_r4);
        var_r4 = temp_r7;
    }
    if ((u32) M2C_FIELD(var_r4, u32 *, 0xC) > arg3) {
        func_0200ca1c(arg0, func_0200cb04(var_r4, arg3));
    }
    return var_r4;
}
