#include "m2c.h"

void *func_02095120();                              /* extern */

s32 func_02095148(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = func_02095120();
    if (temp_r0 == NULL) {
        return 0;
    }
    if ((arg1 < 0) || (arg1 >= (s32) M2C_FIELD(temp_r0, s32 *, 8))) {
        return 0;
    }
    return 1;
}
