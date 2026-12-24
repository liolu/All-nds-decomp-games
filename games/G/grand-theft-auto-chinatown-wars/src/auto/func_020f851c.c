/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020f8560();          /* extern */
M2C_UNK func_020f8694();                      /* extern */

void func_020f851c(void *arg0, s32 *arg1) {
    s32 sp0;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x188C);
    sp0     = temp_r4 + *arg1;
    func_020f8560(arg0, &sp0, 0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x188C) < temp_r4) {
        func_020f8694(arg0);
    }
}
