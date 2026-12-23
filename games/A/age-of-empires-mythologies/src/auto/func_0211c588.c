/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021144c4();                    /* extern */
M2C_UNK func_0211b3ac();                    /* extern */
s32 func_0211b3f8();                        /* extern */
void *func_0211b4c0();                              /* extern */
s32 func_0211b510();                        /* extern */

s32 func_0211c588(s32 arg0) {
    s32 var_r0;
    void *temp_r5;

    temp_r5 = func_0211b4c0();
    var_r0  = func_0211b510(1, 0xB);
    if (var_r0 == 0) {
        func_021144c4(M2C_FIELD(temp_r5, void **, 4) + 0x10, 4);
        if (M2C_FIELD(M2C_FIELD(temp_r5, void **, 4), s32 *, 0x10) == 0) {
            return 3;
        }
        func_0211b3ac(0x13, arg0);
        var_r0 = func_0211b3f8(0x13, 0);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
