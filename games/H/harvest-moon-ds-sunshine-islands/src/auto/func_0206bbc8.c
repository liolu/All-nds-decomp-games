#include "m2c.h"

M2C_UNK func_020786b0();                  /* extern */

void func_0206bbc8(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 8);
    if (M2C_FIELD(temp_r1, u8 *, 0x81) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, s8 *, 0x2B) == (s8) M2C_FIELD(temp_r1, s32 *, 0x50)) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x28) = (s16) (M2C_FIELD(arg0, s16 *, 0x28) - 1);
    if ((s32) M2C_FIELD(arg0, s16 *, 0x28) > 0) {
        return;
    }
    func_020786b0(M2C_FIELD(arg0, void **, 8), M2C_FIELD(arg0, s8 *, 0x2B));
    M2C_FIELD(arg0, s16 *, 0x28) = 0x3C;
}
