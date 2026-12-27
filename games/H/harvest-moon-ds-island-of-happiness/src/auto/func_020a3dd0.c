#include "m2c.h"

M2C_UNK func_0203eb0c();                     /* extern */

void func_020a3dd0(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r0 == 0) {
        return;
    }
    func_0203eb0c(temp_r0, M2C_FIELD(arg0, u8 *, 0x1D));
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}
