/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff90cc();                        /* extern */

void func_020984e4(s32 *arg0, void *arg1) {
    void *temp_r1;

    if ((((u32) (M2C_FIELD(M2C_FIELD(arg1, void **, 0x28), u8 *, 4) << 0x1F) >> 0x1F) != 0) ||
        (temp_r1 = M2C_FIELD(arg1, void **, 0x24), (M2C_FIELD(temp_r1, u8 *, 0x68) != 0))) {
        *arg0 = 0;
        return;
    }
    if (M2C_FIELD(temp_r1, u8 *, 0x69) != 0) {
        *arg0 = func_01ff90cc(0x599, 0x800);
        return;
    }
    *arg0 = 0x599;
}
