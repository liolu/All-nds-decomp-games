#include "m2c.h"

M2C_UNK func_ov002_02179d28();          /* extern */

void func_ov002_02178f3c(void *arg0, s32 arg1) {
    u8 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u8 *, 0xA);
    if (temp_r2 != arg1) {
        return;
    }
    func_ov002_02179d28((temp_r2 * 0x44) + M2C_FIELD(arg0, s32 *, 0x10), 0);
    M2C_FIELD(arg0, s8 *, 8) = 0;
}
