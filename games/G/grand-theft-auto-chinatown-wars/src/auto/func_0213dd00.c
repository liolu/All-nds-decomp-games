/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135d3c();                    /* extern */
M2C_UNK func_02135d58();                    /* extern */
M2C_UNK func_0213cc04();                    /* extern */
s32 func_0213cc50();              /* extern */
void *func_0213cd18();                              /* extern */
s32 func_0213cd68();                        /* extern */

s32 func_0213dd00(s32 arg0, s32 arg1, u32 arg2) {
    s32 var_r0;
    void *temp_r6;

    temp_r6 = func_0213cd18();
    var_r0  = func_0213cd68(1, 8);
    if (var_r0 == 0) {
        func_02135d3c(M2C_FIELD(temp_r6, void **, 4) + 0x10, 4);
        if (M2C_FIELD(M2C_FIELD(temp_r6, void **, 4), s32 *, 0x10) == 1) {
            return 3;
        }
        if (arg2 < 0x10U) {
            return 6;
        }
        if (arg1 == 0) {
            return 6;
        }
        func_02135d58(arg1, arg2);
        func_0213cc04(0x11, arg0);
        var_r0 = func_0213cc50(0x11, 2, arg1, arg2);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
