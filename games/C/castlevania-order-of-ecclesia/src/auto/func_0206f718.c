#include "m2c.h"

M2C_UNK func_0206f5b4(); /* extern */

void func_0206f718(void *arg0) {
    s32 temp_r2;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x124);
    if (!(M2C_FIELD(temp_r3, u8 *, 0xC) & 8)) {
        return;
    }
    temp_r2 = M2C_FIELD(temp_r3, s32 *, 0xD4);
    if (temp_r2 & 0x10000000) {
        return;
    }
    if (temp_r2 & 0x04000000) {
        func_0206f5b4(arg0, 0x4A, -1, 2, 1);
        return;
    }
    if (!((temp_r2 | M2C_FIELD(temp_r3, s32 *, 0x108)) & 0x08000000)) {
        return;
    }
    func_0206f5b4(arg0, 0x4C, -1, 2, 1);
}
