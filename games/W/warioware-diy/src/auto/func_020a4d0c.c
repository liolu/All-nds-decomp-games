#include "m2c.h"

s32 func_0209f018();                             /* extern */
M2C_UNK func_020a5190();                /* extern */
extern M2C_UNK data_021dd620;

s32 func_020a4d0c(void) {
    s32 var_r4;

    var_r4 = func_0209f018(M2C_FIELD(M2C_FIELD(&data_021dd620, void **, 8), s32 *, 0x508));
    func_020a5190(1, var_r4);
    if (var_r4 == 2) {
        var_r4 = 0;
    }
    return var_r4;
}
