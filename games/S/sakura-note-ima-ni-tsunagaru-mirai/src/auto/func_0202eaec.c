#include "m2c.h"

M2C_UNK func_0200dc40();                      /* extern */
M2C_UNK func_0200dcc4();                      /* extern */
M2C_UNK func_0201779c();              /* extern */

void func_0202eaec(void *arg0, void *arg1) {
    s32 temp_r2;

    temp_r2                       = M2C_FIELD(arg0, s32 *, 0x14C);
    M2C_FIELD(arg0, s32 *, 0x14C) = (s32) (temp_r2 + 1);
    M2C_FIELD(arg1, s32 *, 8)     = temp_r2;
    if (M2C_FIELD(arg0, s32 *, 0x14C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x14C) = 1;
    }
    func_0200dc40(arg0 + 0x154);
    func_0201779c(arg0 + 0xC, arg1);
    func_0200dcc4(arg0 + 0x154);
}
