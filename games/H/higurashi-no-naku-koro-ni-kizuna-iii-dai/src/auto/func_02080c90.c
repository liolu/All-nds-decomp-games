#include "m2c.h"

s32 func_0208034c();                             /* extern */
extern M2C_UNK data_02243890;

s32 func_02080c90(void) {
    s32 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(&data_02243890, void **, 4) != NULL) {
        var_r4 = M2C_FIELD(M2C_FIELD(&data_02243890, void **, 4), s32 *, 4);
        if (func_0208034c(var_r4) == 0) {
            var_r4 = 0;
        }
    }
    return var_r4;
}
