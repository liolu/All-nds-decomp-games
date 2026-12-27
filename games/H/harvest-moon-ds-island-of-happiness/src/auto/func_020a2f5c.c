#include "m2c.h"

M2C_UNK func_020a2fb8();                 /* extern */

void func_020a2f5c(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x79);
    if (temp_r1 & 0x10) {
        return;
    }
    if (!(temp_r1 & 8)) {
        return;
    }
    func_020a2fb8(arg0, M2C_FIELD(arg0, s32 *, 0x74));
    M2C_FIELD(arg0, u8 *, 0x79) = (u8) (M2C_FIELD(arg0, u8 *, 0x79) & ~0x28);
}
