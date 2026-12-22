#include "m2c.h"

M2C_UNK func_01ffa6fc();                      /* extern */
M2C_UNK func_0208fe30();                         /* extern */

void func_020da1e8(void *arg0) {
    s32 temp_r0_2;
    u16 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x10);
    temp_r0 = M2C_FIELD(temp_r4, u16 *, 0x48);
    if (temp_r0 & 0x20) {
        return;
    }
    temp_r0_2 = temp_r0 & 4;
    if ((temp_r0_2 == 0) && (temp_r0_2 == 0)) {
        func_0208fe30(0x1000E);
        M2C_FIELD(temp_r4, u16 *, 0x48) = (u16) (M2C_FIELD(temp_r4, u16 *, 0x48) | 4);
        func_01ffa6fc(temp_r4);
    }
}
