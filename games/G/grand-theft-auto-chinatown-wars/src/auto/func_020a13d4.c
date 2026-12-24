/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a13d4(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 4);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s16 *, 6) = 0;
    }
    return 1;
}
