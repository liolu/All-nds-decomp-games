#include "m2c.h"

M2C_UNK func_ov002_02173ab4();          /* extern */

void func_ov002_02174130(void *arg0, s32 arg1) {
    u8 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u8 *, 9);
    if (temp_r2 != arg1) {
        return;
    }
    func_ov002_02173ab4((temp_r2 * 0x38) + M2C_FIELD(arg0, s32 *, 0x1C), 0);
    M2C_FIELD(arg0, s8 *, 8) = 0;
}
