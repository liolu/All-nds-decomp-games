/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020891a0();                            /* extern */

void func_02089218(void *arg0) {
    s32 temp_r0;

    func_020891a0();
    temp_r0                   = M2C_FIELD(arg0, s32 *, 4) + 0x30;
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r0 + 4);
}
