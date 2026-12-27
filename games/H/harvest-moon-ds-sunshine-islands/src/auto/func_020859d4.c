#include "m2c.h"

M2C_UNK func_0202a014();                /* extern */

void func_020859d4(void *arg0, M2C_UNK arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r2 == 0) {
        return;
    }
    func_0202a014(arg1, temp_r2);
}
