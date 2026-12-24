#include "m2c.h"

M2C_UNK func_02073e70(u16);                         /* extern */

void func_020a49d4(void *arg0) {
    u16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u16 *, 0x20);
    if (!(temp_r0 & 1)) {
        return;
    }
    if (!(temp_r0 & 2)) {
        return;
    }
    if (temp_r0 & 4) {
        return;
    }
    func_02073e70(M2C_FIELD(arg0, u16 *, 0x22));
    M2C_FIELD(arg0, u16 *, 0x20) = (u16) (M2C_FIELD(arg0, u16 *, 0x20) & ~2);
}
