/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020ebe64();                  /* extern */
s32 func_020f050c();                                /* extern */
extern M2C_UNK data_0214f5e0;

s32 func_020f0520(void) {
    s32 var_r0;

    var_r0 = func_020f050c();
    if (var_r0 == 0) {
        func_020ebe64(M2C_FIELD(M2C_FIELD(&data_0214f5e0, void **, 4), u16 **, 4), 2);
        if ((u32) *M2C_FIELD(M2C_FIELD(&data_0214f5e0, void **, 4), u16 **, 4) <= 1U) {
            return 3;
        }
        var_r0 = 0;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
