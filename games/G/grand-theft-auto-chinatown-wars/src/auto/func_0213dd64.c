/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135d3c();                    /* extern */
M2C_UNK func_02135d58();                    /* extern */
M2C_UNK func_02136ea8();             /* extern */
M2C_UNK func_0213cc04();                    /* extern */
s32 func_0213cc50();    /* extern */
void *func_0213cd18();                              /* extern */
s32 func_0213cd68();                        /* extern */

s32 func_0213dd64(s32 arg0, s32 arg1, s32 arg2, u32 arg3) {
    s32 spC[2];
    s32 sp8;
    s32 var_r0;
    void *temp_r4;

    sp8     = arg1;
    temp_r4 = func_0213cd18();
    var_r0  = func_0213cd68(1, 0xB);
    if (var_r0 == 0) {
        func_02135d3c(M2C_FIELD(temp_r4, void **, 4) + 0x10, 4);
        if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), s32 *, 0x10) == 0) {
            return 3;
        }
        if (arg3 > 0x5E4U) {
            return 6;
        }
        func_02135d58(arg2, arg3);
        func_0213cc04(0x12, arg0);
        func_02136ea8(sp8, spC, 6);
        var_r0 = func_0213cc50(0x12, 4, (*(s32 *) spC), M2C_FIELD(spC, s32 *, 4), arg2, arg3);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
