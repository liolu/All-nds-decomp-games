#include "m2c.h"

M2C_UNK func_020c54d8();                            /* extern */
M2C_UNK func_021072a8();             /* extern */
M2C_UNK func_021072bc();             /* extern */

void func_021086bc(void *arg0) {
    u8 temp_r1;

    func_020c54d8();
    temp_r1 = M2C_FIELD(arg0, u8 *, 8);
    if ((u32) (u8) (temp_r1 + 0xFD) <= 1U) {
        func_021072bc(arg0, 0x19);
        M2C_FIELD(arg0, u8 *, 8) = 7U;
        return;
    }
    if (temp_r1 == 0) {
        return;
    }
    func_021072a8(arg0, 0x1A);
}
