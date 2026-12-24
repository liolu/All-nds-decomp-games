#include "m2c.h"

extern M2C_UNK data_020f2b6c;

s32 func_0208e7cc(void) {
    s32 temp_r0;
    s32 var_r0;

    if (M2C_FIELD(&data_020f2b6c, void **, 4) != NULL) {
        temp_r0 = M2C_FIELD(M2C_FIELD(&data_020f2b6c, void **, 4), s32 *, 4);
        if (temp_r0 == 5) {
            return 2;
        }
        if (temp_r0 == 6) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
