#include "m2c.h"

M2C_UNK func_ov002_021ca884();                      /* extern */

void func_ov002_021ca7f4(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x4C) - 1;
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_r1;
    if (temp_r1 > 0) {
        return;
    }
    func_ov002_021ca884();
}
