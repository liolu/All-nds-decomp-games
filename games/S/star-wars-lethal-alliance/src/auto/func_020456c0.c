#include "m2c.h"

M2C_UNK func_02022288();                 /* extern */

void func_020456c0(void *arg0) {
    u8 temp_r1;
    void *temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x7D) != 1) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, void **, 0x74);
    temp_r1 = M2C_FIELD(temp_r0, u8 *, 0x1D);
    if ((temp_r1 != 0) && (temp_r1 != 2)) {
        return;
    }
    func_02022288(temp_r0, temp_r1 + 1);
}
