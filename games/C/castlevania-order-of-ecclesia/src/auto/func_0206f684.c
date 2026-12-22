#include "m2c.h"

M2C_UNK func_0206f5b4(); /* extern */

void func_0206f684(void *arg0) {
    s32 temp_r1;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x124);
    if (!(M2C_FIELD(temp_r2, u8 *, 0xC) & 8)) {
        return;
    }
    M2C_FIELD(temp_r2, s32 *, 0xD0) = (s32) ((M2C_FIELD(temp_r2, s32 *, 0xD0) | 0x40000000) & ~0x8000);
    if (M2C_FIELD(arg0, u8 *, 0x12C) == 0) {
        M2C_FIELD(temp_r2, s32 *, 0xD0) = (s32) (M2C_FIELD(temp_r2, s32 *, 0xD0) & ~0x10000);
    }
    if (M2C_FIELD(arg0, u8 *, 0x12C) == 1) {
        M2C_FIELD(temp_r2, s32 *, 0xD0) = (s32) (M2C_FIELD(temp_r2, s32 *, 0xD0) & ~0x20000);
    }
    temp_r1 = M2C_FIELD(temp_r2, s32 *, 0xD0);
    if (temp_r1 & 8) {
        func_0206f5b4(arg0, 0x4E, 9, 2, 0);
        return;
    }
    if (temp_r1 & 0x10) {
        return;
    }
    func_0206f5b4(arg0, 0x4D, 0, 2, 0);
}
