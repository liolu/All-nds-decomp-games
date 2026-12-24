/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov000_02209a58();                 /* extern */
extern M2C_UNK data_ov000_0221c3f8;

s32 func_ov000_02209a38(void *arg0) {
    s32 var_r0;

    var_r0 = M2C_FIELD(arg0, s32 *, 0x48);
    if (var_r0 == 1) {
        if (func_ov000_02209a58(&data_ov000_0221c3f8) != 0) {
            return 1;
        }
        var_r0 = 0;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
