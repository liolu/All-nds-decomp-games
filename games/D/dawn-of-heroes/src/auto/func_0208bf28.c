/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208ae18();                    /* extern */
s32 func_0208ae64();              /* extern */
void *func_0208af2c();                              /* extern */
s32 func_0208af7c();                        /* extern */
M2C_UNK func_02094380();                    /* extern */
M2C_UNK func_0209439c();                    /* extern */

s32 func_0208bf28(s32 arg0, s32 arg1, u32 arg2) {
    s32 var_r0;
    void *temp_r6;

    temp_r6 = func_0208af2c();
    var_r0  = func_0208af7c(1, 8);
    if (var_r0 == 0) {
        func_02094380(M2C_FIELD(temp_r6, void **, 4) + 0x10, 4);
        if (M2C_FIELD(M2C_FIELD(temp_r6, void **, 4), s32 *, 0x10) == 1) {
            return 3;
        }
        if (arg2 < 0x10U) {
            return 6;
        }
        if (arg1 == 0) {
            return 6;
        }
        func_0209439c(arg1, arg2);
        func_0208ae18(0x11, arg0);
        var_r0 = func_0208ae64(0x11, 2, arg1, arg2);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
