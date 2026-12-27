#include "m2c.h"

M2C_UNK func_02013658();                /* extern */

void func_02079724(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xAC);
    if (temp_r0 == 0) {
        return;
    }
    func_02013658(temp_r0, 0);
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
}
