/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205cf5c();                  /* extern */
M2C_UNK func_0208b268();            /* extern */

void func_0208b014(void *arg0) {
    s32 sp0;
    s32 temp_r0;

    func_0205cf5c(&sp0, M2C_FIELD(arg0, s32 *, 0x38));
    func_0208b268(arg0, M2C_FIELD(arg0, s32 *, 0x64), sp0 + 0x4C);
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x64) + 1;
    M2C_FIELD(arg0, s32 *, 0x64) = temp_r0;
    if (temp_r0 >= 6) {
        M2C_FIELD(arg0, s32 *, 0x48) = 3;
    }
}
