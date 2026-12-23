/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 *func_020526b0();                            /* extern */
M2C_UNK func_0209c314();                            /* extern */
M2C_UNK func_0209dfa8();                   /* extern */
extern M2C_UNK data_020dd95c;

s32 func_0205b06c(s32 arg0, u32 arg1) {
    s32 *temp_r6;
    s32 *temp_r7;
    s32 temp_r4;
    s32 var_r0;

    temp_r7 = func_020526b0(arg0 + 0x10);
    if (arg1 >= 8U) {
        func_0209dfa8(&data_020dd95c);
        func_0209c314();
    }
    temp_r4 = 1 << arg1;
    var_r0  = 1;
    if (!(*temp_r7 & temp_r4)) {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        temp_r6 = func_020526b0(arg0 + 0x1C);
        if (arg1 >= 8U) {
            func_0209dfa8(&data_020dd95c);
            func_0209c314();
        }
        if (*temp_r6 & temp_r4) {
            return 1;
        }
        var_r0 = 0;
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
