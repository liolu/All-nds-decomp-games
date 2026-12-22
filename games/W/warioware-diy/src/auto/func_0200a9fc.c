/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02088374();                    /* extern */
M2C_UNK func_02089ac8();            /* extern */

void func_0200a9fc(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r0 == 0) {
        return;
    }
    func_02089ac8(arg0 + 0x20, func_02088374(temp_r0, 0), M2C_FIELD(arg0, s32 *, 0x18));
}
