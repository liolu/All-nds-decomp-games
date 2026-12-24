#include "m2c.h"

extern M2C_UNK func_02064884;

void func_02064948(void *arg0) {
    u16 temp_r1;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x30);
    temp_r1 = M2C_FIELD(temp_r3, u16 *, 6);
    if ((u32) temp_r1 < 0x1EU) {
        M2C_FIELD(temp_r3, u16 *, 6) = (u16) (temp_r1 + 1);
        return;
    }
    M2C_FIELD(temp_r3, u16 *, 6)      = 0U;
    M2C_FIELD(temp_r3, s16 *, 0)      = 4;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_02064884;
}
