#include "m2c.h"

M2C_UNK func_020a35cc();             /* extern */

void func_020a3570(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x65);
    if (temp_r1 & 8) {
        return;
    }
    if (!(temp_r1 & 4)) {
        return;
    }
    func_020a35cc(arg0, 0);
    M2C_FIELD(arg0, u8 *, 0x65) = (u8) (M2C_FIELD(arg0, u8 *, 0x65) & ~0x14);
}
