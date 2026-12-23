/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203f6ac();                    /* extern */
M2C_UNK func_02046260();                    /* extern */
s32 func_020462ac();                   /* extern */
void *func_02046374();                              /* extern */
s32 func_020463c4();                   /* extern */

s32 func_02046ee0(s32 arg0, s32 arg1) {
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_02046374();
    var_r0  = func_020463c4(2, 7, 9);
    if (var_r0 == 0) {
        func_0203f6ac(M2C_FIELD(temp_r4, void **, 4) + 0x182, 2);
        if (!(0xFFFE & (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), u16 *, 0x182) & arg1))) {
            return 7;
        }
        func_02046260(0xD, arg0);
        var_r0 = func_020462ac(0xD, 1, arg1);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
