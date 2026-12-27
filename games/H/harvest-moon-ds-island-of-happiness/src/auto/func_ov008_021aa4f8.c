#include "m2c.h"

M2C_UNK func_0201aa84();                            /* extern */
M2C_UNK func_ov008_021a90e4();       /* extern */
M2C_UNK func_ov008_021a90f8();       /* extern */

void func_ov008_021aa4f8(void *arg0) {
    u8 temp_r1;

    func_0201aa84();
    temp_r1 = M2C_FIELD(arg0, u8 *, 8);
    if ((u32) (u8) (temp_r1 + 0xFD) <= 1U) {
        func_ov008_021a90f8(arg0, 0x19);
        M2C_FIELD(arg0, u8 *, 8) = 7U;
        return;
    }
    if (temp_r1 == 0) {
        return;
    }
    func_ov008_021a90e4(arg0, 0x1A);
}
