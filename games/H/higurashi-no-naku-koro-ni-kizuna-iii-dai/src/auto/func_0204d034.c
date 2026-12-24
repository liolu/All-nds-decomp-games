#include "m2c.h"

M2C_UNK func_0204fe50();                  /* extern */

s32 func_0204d034(void *arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 == 0) {
        return 3;
    }
    func_0204fe50(temp_r0, &sp0);
    return sp0;
}
