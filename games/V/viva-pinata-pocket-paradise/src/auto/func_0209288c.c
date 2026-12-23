/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208aee4();                    /* extern */
M2C_UNK func_02091b64();                    /* extern */
s32 func_02091bb0();                        /* extern */
void *func_02091c78();                              /* extern */
s32 func_02091cc8();                   /* extern */

s32 func_0209288c(s32 arg0) {
    s32 var_r0;
    void *temp_r5;

    temp_r5 = func_02091c78();
    var_r0  = func_02091cc8(2, 9, 0xA);
    if (var_r0 == 0) {
        func_0208aee4(M2C_FIELD(temp_r5, void **, 4) + 0xC, 4);
        if (M2C_FIELD(M2C_FIELD(temp_r5, void **, 4), s32 *, 0xC) == 0) {
            return 3;
        }
        func_02091b64(0x10, arg0);
        var_r0 = func_02091bb0(0x10, 0);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
