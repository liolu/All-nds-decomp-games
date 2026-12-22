#include "m2c.h"

M2C_UNK func_0204fdb0();                    /* extern */
s32 func_02066fe0();         /* extern */

void func_0206712c(void **arg0, M2C_UNK arg1) {
    s32 sp0;
    void *temp_r4;

    temp_r4 = *arg0;
    if (func_02066fe0(arg0, arg1, &sp0) == 0) {
        return;
    }
    func_0204fdb0(M2C_FIELD(temp_r4, s32 *, 0x5C8), sp0);
}
