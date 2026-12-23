/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203f6ac();                    /* extern */
M2C_UNK func_02046260();                    /* extern */
s32 func_020462ac();                        /* extern */
void *func_02046374();                              /* extern */
s32 func_020463c4();                   /* extern */

s32 func_02047220(s32 arg0) {
    s32 var_r0;
    void *temp_r5;

    temp_r5 = func_02046374();
    var_r0  = func_020463c4(2, 9, 0xA);
    if (var_r0 == 0) {
        func_0203f6ac(M2C_FIELD(temp_r5, void **, 4) + 0xC, 4);
        if (M2C_FIELD(M2C_FIELD(temp_r5, void **, 4), s32 *, 0xC) == 0) {
            return 3;
        }
        func_02046260(0x10, arg0);
        var_r0 = func_020462ac(0x10, 0);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
