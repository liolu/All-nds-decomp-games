#include "m2c.h"

M2C_UNK func_02080b70();                /* extern */
M2C_UNK func_ov002_021a7aa8();                      /* extern */

void func_ov002_021ced68(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    func_ov002_021a7aa8();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r0 == 0) {
        return;
    }
    func_02080b70(temp_r0, arg1);
}
