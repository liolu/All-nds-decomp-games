/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020539e8(s32 *arg0, void *arg1) {
    u16 temp_r2;

    temp_r2 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x10), u16 *, 0x38);
    if (temp_r2 != -1U) {
        *arg0 = (s32) temp_r2;
        return;
    }
    *arg0 = 0x21;
}
