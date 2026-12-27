#include "m2c.h"

M2C_UNK func_ov002_021c9f94();                      /* extern */

void func_ov002_021c9e10(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x50) - 1;
    M2C_FIELD(arg0, s32 *, 0x50) = temp_r1;
    if (temp_r1 > 0) {
        return;
    }
    func_ov002_021c9f94();
}
