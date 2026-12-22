#include "m2c.h"

void func_0206f910(void *arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x124);
    if (M2C_FIELD(arg0, s32 *, 0x120) & 2) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x12C) == 3) {
        M2C_FIELD(temp_r2, s32 *, 0xD0) = (s32) (M2C_FIELD(temp_r2, s32 *, 0xD0) & ~8);
    }
    if (!(M2C_FIELD(temp_r2, s32 *, 0xD0) & 0x10)) {
        M2C_FIELD(temp_r2, s32 *, 0x48) = 0x800;
    }
}
