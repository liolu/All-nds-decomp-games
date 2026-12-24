/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_02022ad8();                  /* extern */
u32 func_02032950();                          /* extern */
s32 func_020cb85c();     /* extern */
u32 func_020cbbf8();                     /* extern */
extern M2C_UNK data_021de1d8;

u32 func_020306bc(void *arg0) {
    u32 temp_r6;
    u32 var_r0;
    void *temp_r4;

    var_r0 = (u32) (M2C_FIELD(arg0, s32 *, 0x44) << 0x1E) >> 0x1F;
    if (var_r0 == 0) {
        temp_r4 = arg0 + 0xD8;
        temp_r6 = func_020cbbf8(temp_r4, 1);
        if ((func_020cb85c(temp_r4, arg0, 1, arg0 + 0x138) == 0) && (func_02032950(arg0) != 0)) {
            func_02022ad8(&data_021de1d8, func_02032950(arg0) + 0x4E);
        }
        var_r0 = func_020cbbf8(temp_r4, 1);
        if (var_r0 != 0) {
            if (temp_r6 == 0) {
                var_r0 = func_02032950(arg0);
                if (var_r0 != 0) {
                    return func_02022ad8(&data_021de1d8, func_02032950(arg0) + 0x86);
                }
            }
            /* Duplicate return node #10. Try simplifying control flow for better match */
            return var_r0;
        }
        var_r0 = func_02032950(arg0);
        if (var_r0 != 0) {
            var_r0 = func_02022ad8(&data_021de1d8, func_02032950(arg0) + 0x4A);
        }
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
