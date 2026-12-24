/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1370(s32 arg0, void *arg1) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(M2C_FIELD(arg1, void **, 8), void **, 4);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s16 *, 6) = 1;
    }
    return 1;
}
