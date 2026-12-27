#include "m2c.h"

M2C_UNK func_02121db4();                    /* extern */
s32 func_0212da00();         /* extern */

void func_0212db4c(void **arg0, M2C_UNK arg1) {
    s32 sp0;
    void *temp_r4;

    temp_r4 = *arg0;
    if (func_0212da00(arg0, arg1, &sp0) == 0) {
        return;
    }
    func_02121db4(M2C_FIELD(temp_r4, s32 *, 0x5C8), sp0);
}
