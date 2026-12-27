#include "m2c.h"

M2C_UNK func_ov002_02176508();          /* extern */

void func_ov002_02175cc0(void *arg0, s32 arg1) {
    u8 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u8 *, 0xA);
    if (temp_r2 != arg1) {
        return;
    }
    func_ov002_02176508((temp_r2 * 0x2C) + M2C_FIELD(arg0, s32 *, 0x14), 0);
    M2C_FIELD(arg0, s8 *, 8) = 0;
}
