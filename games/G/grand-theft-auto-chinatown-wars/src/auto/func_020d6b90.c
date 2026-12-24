/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02044dc0();             /* extern */
s32 func_020d6bc0();                        /* extern */
extern M2C_UNK data_021e0dec;
extern u8 data_021ecfd4;

s32 func_020d6b90(s32 arg0) {
    s32 var_r0;

    if ((u32) data_021ecfd4 < 6U) {
        var_r0 = func_02044dc0(&data_021e0dec, 6, 0xA8);
        if (var_r0 != 0) {
            return func_020d6bc0(var_r0, arg0);
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    var_r0 = 0;
    return var_r0;
}
