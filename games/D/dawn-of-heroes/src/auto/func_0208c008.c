/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208ae18();                    /* extern */
s32 func_0208ae64();                        /* extern */
void *func_0208af2c();                              /* extern */
s32 func_0208af7c();                        /* extern */
M2C_UNK func_02094380();                    /* extern */

s32 func_0208c008(s32 arg0) {
    s32 var_r0;
    void *temp_r5;

    temp_r5 = func_0208af2c();
    var_r0  = func_0208af7c(1, 0xB);
    if (var_r0 == 0) {
        func_02094380(M2C_FIELD(temp_r5, void **, 4) + 0x10, 4);
        if (M2C_FIELD(M2C_FIELD(temp_r5, void **, 4), s32 *, 0x10) == 0) {
            return 3;
        }
        func_0208ae18(0x13, arg0);
        var_r0 = func_0208ae64(0x13, 0);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
