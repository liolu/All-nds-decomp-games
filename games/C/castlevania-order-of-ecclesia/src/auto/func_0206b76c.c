#include "m2c.h"

void func_0206b76c(void *arg0, s32 arg1) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x124);
    if (!(M2C_FIELD(temp_r2, u8 *, 0xC) & 8)) {
        return;
    }
    if (M2C_FIELD(temp_r2, s16 *, 0x102) == arg1) {
        M2C_FIELD(temp_r2, u16 *, 0x80) = (u16) (M2C_FIELD(temp_r2, u16 *, 0x80) & ~1);
    }
}
