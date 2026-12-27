#include "m2c.h"

M2C_UNK func_0202a014();                /* extern */
M2C_UNK func_ov002_021b1e98();          /* extern */

void func_ov002_021b16b8(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    func_0202a014(arg1, M2C_FIELD(arg0, s32 *, 0x14));
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r0 == 0) {
        return;
    }
    func_ov002_021b1e98(temp_r0, arg1);
}
