#include "m2c.h"

M2C_UNK func_02029db0();                /* extern */
s32 func_020313e4();                             /* extern */
extern M2C_UNK data_02100f60;

s32 func_0202992c(void) {
    s32 var_r4;

    var_r4 = func_020313e4(M2C_FIELD(M2C_FIELD(&data_02100f60, void **, 8), s32 *, 0x508));
    func_02029db0(1, var_r4);
    if (var_r4 == 2) {
        var_r4 = 0;
    }
    return var_r4;
}
