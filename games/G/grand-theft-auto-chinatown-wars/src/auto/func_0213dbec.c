/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135d3c();                 /* extern */
M2C_UNK func_02135d58();                    /* extern */
s32 func_0213cc50(); /* extern */
void *func_0213cd18();                              /* extern */
s32 func_0213cd68();                   /* extern */

s32 func_0213dbec(s32 arg0, s32 arg1, s32 arg2, u32 arg3, u16 arg4, u16 arg5, u16 arg6) {
    s32 sp18;
    s32 sp14;
    s32 var_r0;
    u16 var_r7;
    void *temp_r4;

    sp14    = arg0;
    sp18    = arg1;
    var_r7  = 1;
    temp_r4 = M2C_FIELD(func_0213cd18(), void **, 4);
    var_r0  = func_0213cd68(2, 9, 0xA);
    if (var_r0 == 0) {
        func_02135d3c(temp_r4 + 0x188, 2);
        if (M2C_FIELD(temp_r4, u16 *, 0x188) == 0) {
            func_02135d3c(temp_r4 + 0x182, 2);
            var_r7 = M2C_FIELD(temp_r4, u16 *, 0x182);
            func_02135d3c(temp_r4 + 0x86, 2);
        }
        if (arg2 == 0) {
            return 6;
        }
        if (var_r7 == 0) {
            return 7;
        }
        func_02135d3c(temp_r4 + 0x7C, 2);
        if (arg2 == M2C_FIELD(temp_r4, s32 *, 0x7C)) {
            return 6;
        }
        if (arg3 > 0x200U) {
            return 6;
        }
        if (arg3 == 0) {
            return 6;
        }
        func_02135d58(arg2, arg3);
        var_r0 = func_0213cc50(0xF, 7, arg2, arg3, (s32) arg4, (s32) arg5, (s32) arg6, sp14, sp18);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
        /* Duplicate return node #15. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
