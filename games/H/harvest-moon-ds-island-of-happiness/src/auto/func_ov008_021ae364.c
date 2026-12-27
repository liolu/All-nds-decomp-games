#include "m2c.h"

M2C_UNK func_ov008_021ac81c();          /* extern */

void func_ov008_021ae364(M2C_UNK arg0, void *arg1) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg1, u16 *, 2);
    func_ov008_021ac81c(arg0, (u16) ((u8) ((s32) temp_r1 >> 8) | ((temp_r1 << 8) & 0xFF00)));
}
