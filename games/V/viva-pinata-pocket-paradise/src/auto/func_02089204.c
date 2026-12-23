/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208918c();                            /* extern */

void func_02089204(void *arg0) {
    s32 temp_r0;

    func_0208918c();
    temp_r0                   = M2C_FIELD(arg0, s32 *, 4) + 0x40;
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r0 + 4);
}
