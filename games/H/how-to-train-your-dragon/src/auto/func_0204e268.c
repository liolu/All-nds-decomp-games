/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02014698();                                /* extern */

s32 func_0204e268(void **arg0) {
    s32 temp_r4;
    void *temp_r0;

    temp_r0 = *arg0;
    if (temp_r0 == NULL) {
        return 0;
    }
    temp_r4 = M2C_FIELD(temp_r0, s32 *, 8);
    if (temp_r4 >= (s32) (func_02014698() - 1)) {
        return 1;
    }
    return 0;
}
