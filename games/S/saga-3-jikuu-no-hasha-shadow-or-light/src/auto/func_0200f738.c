/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0200e9d8(); /* extern */
void *func_0200ea94();                              /* extern */
s32 func_0200eae0();                   /* extern */
M2C_UNK func_02013710();                 /* extern */
M2C_UNK func_0201372c();                    /* extern */

s32 func_0200f738(s32 arg0, s32 arg1, s32 arg2, u32 arg3, M2C_UNK arg4) {
    s32 sp18;
    s32 sp14;
    s32 var_r0;
    u16 var_r7;
    void *temp_r4;

    sp14    = arg0;
    sp18    = arg1;
    var_r7  = 1;
    temp_r4 = M2C_FIELD(func_0200ea94(), void **, 4);
    var_r0  = func_0200eae0(2, 9, 0xA);
    if (var_r0 == 0) {
        func_02013710(temp_r4 + 0x188, 2);
        if (M2C_FIELD(temp_r4, u16 *, 0x188) == 0) {
            func_02013710(temp_r4 + 0x182, 2);
            var_r7 = M2C_FIELD(temp_r4, u16 *, 0x182);
            func_02013710(temp_r4 + 0x86, 2);
        }
        if (arg2 == 0) {
            return 6;
        }
        if (var_r7 == 0) {
            return 7;
        }
        func_02013710(temp_r4 + 0x7C, 2);
        if (arg2 == M2C_FIELD(temp_r4, s32 *, 0x7C)) {
            return 6;
        }
        if (arg3 > 0x200U) {
            return 6;
        }
        if (arg3 == 0) {
            return 6;
        }
        func_0201372c(arg2, arg3);
        var_r0 = func_0200e9d8(0xF, 7, arg2, arg3, (s32) M2C_FIELD(&arg4, u16 *, 0), (s32) M2C_FIELD(&arg4, u16 *, 4),
                               (s32) M2C_FIELD(&arg4, u16 *, 8), sp14, sp18);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
        /* Duplicate return node #15. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
