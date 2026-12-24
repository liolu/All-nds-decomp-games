/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135210();                            /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */

void func_021356d0(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_021366d4();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_02135210();
    func_021366e8(temp_r4);
}
