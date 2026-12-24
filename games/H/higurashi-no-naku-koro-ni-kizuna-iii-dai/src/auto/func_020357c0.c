#include "m2c.h"

M2C_UNK func_0200e80c();    /* extern */
M2C_UNK func_0203bdf4();                         /* extern */

void func_020357c0(void *arg0) {
    s32 temp_r0;

    if (arg0 == NULL) {
        return;
    }
    temp_r0                   = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_0203bdf4(temp_r0);
    func_0200e80c(arg0, 0, 0xF0);
    M2C_FIELD(arg0, s16 *, 0) = 0;
}
