/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0212942c(); /* extern */
s32 func_0212b6d8();               /* extern */

void func_0212c448(void *arg0) {
    s32 sp4[7];
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0xC);
    if (M2C_FIELD(temp_r4, u8 *, 0x455) == 8) {
        M2C_FIELD(sp4, s8 *, 0) = 0x15;
        M2C_FIELD(sp4, s8 *, 1) = 3;
        M2C_FIELD(sp4, s8 *, 2) = 0;
        M2C_FIELD(sp4, s8 *, 3) = 0;
        M2C_FIELD(sp4, s8 *, 4) = 2;
        M2C_FIELD(sp4, s8 *, 5) = 1;
        M2C_FIELD(sp4, s8 *, 6) = 0;
        func_0212942c(sp4, func_0212b6d8(temp_r4, sp4), 0, 0, arg0);
    }
    M2C_FIELD(temp_r4, u8 *, 0x455) = 0U;
}
