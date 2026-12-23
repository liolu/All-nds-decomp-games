/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021144c4();                    /* extern */
M2C_UNK func_021144e0();                    /* extern */
M2C_UNK func_0211b3ac();                    /* extern */
s32 func_0211b3f8();              /* extern */
void *func_0211b4c0();                              /* extern */
s32 func_0211b510();                        /* extern */

s32 func_0211c4a8(s32 arg0, s32 arg1, u32 arg2) {
    s32 var_r0;
    void *temp_r6;

    temp_r6 = func_0211b4c0();
    var_r0  = func_0211b510(1, 8);
    if (var_r0 == 0) {
        func_021144c4(M2C_FIELD(temp_r6, void **, 4) + 0x10, 4);
        if (M2C_FIELD(M2C_FIELD(temp_r6, void **, 4), s32 *, 0x10) == 1) {
            return 3;
        }
        if (arg2 < 0x10U) {
            return 6;
        }
        if (arg1 == 0) {
            return 6;
        }
        func_021144e0(arg1, arg2);
        func_0211b3ac(0x11, arg0);
        var_r0 = func_0211b3f8(0x11, 2, arg1, arg2);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
