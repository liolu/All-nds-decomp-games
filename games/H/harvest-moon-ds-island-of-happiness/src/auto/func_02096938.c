#include "m2c.h"

M2C_UNK func_0206a19c();                         /* extern */

void func_02096938(void *arg0) {
    s32 temp_r4;
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 4);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x14);
    if ((temp_r1 != 0) && (temp_r1 != 1)) {
        return;
    }
    func_0206a19c(temp_r4 + 0x780);
    func_0206a19c(temp_r4 + 0x7A0);
}
