#include "m2c.h"

void func_02067f50(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r1 == 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) - M2C_FIELD(arg0, s32 *, 8));
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(), 0xC)(arg0);
        return;
    }
    if (temp_r1 > 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_r1 - 1);
    }
}
