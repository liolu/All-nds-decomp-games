/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02056470();                    /* extern */
M2C_UNK func_0205abf8();                    /* extern */
s32 func_0205ac44();                   /* extern */
void *func_0205ad0c();                              /* extern */
s32 func_0205ad5c();                   /* extern */

s32 func_0205b69c(s32 arg0, s32 arg1) {
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_0205ad0c();
    var_r0  = func_0205ad5c(2, 7, 9);
    if (var_r0 == 0) {
        func_02056470(M2C_FIELD(temp_r4, void **, 4) + 0x182, 2);
        if (!(0xFFFE & (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), u16 *, 0x182) & arg1))) {
            return 7;
        }
        func_0205abf8(0xD, arg0);
        var_r0 = func_0205ac44(0xD, 1, arg1);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
