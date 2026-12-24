#include "m2c.h"

extern M2C_UNK data_020f2b6c;

s32 func_0208e808(void) {
    s32 var_r0;

    if (M2C_FIELD(&data_020f2b6c, void **, 4) != NULL) {
        if (M2C_FIELD(M2C_FIELD(&data_020f2b6c, void **, 4), s32 *, 4) != 0xA) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
