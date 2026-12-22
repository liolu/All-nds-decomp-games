#include "m2c.h"

s32 func_02012274();                             /* extern */
M2C_UNK func_02018438();                /* extern */
extern M2C_UNK data_02136c40;

s32 func_02017fb4(void) {
    s32 var_r4;

    var_r4 = func_02012274(M2C_FIELD(M2C_FIELD(&data_02136c40, void **, 8), s32 *, 0x508));
    func_02018438(1, var_r4);
    if (var_r4 == 2) {
        var_r4 = 0;
    }
    return var_r4;
}
