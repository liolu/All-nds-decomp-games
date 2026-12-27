#include "m2c.h"

M2C_UNK func_0202b1d0();                /* extern */

void func_020645d8(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 == 0) {
        return;
    }
    func_0202b1d0(temp_r0, 1);
}
