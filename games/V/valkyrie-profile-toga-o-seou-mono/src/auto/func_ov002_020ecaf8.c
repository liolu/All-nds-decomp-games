#include "m2c.h"

void func_ov002_020ecaf8(void *arg0) {
    void *temp_r1;

    temp_r1                                               = M2C_FIELD(arg0, void **, 0x24);
    M2C_FIELD(temp_r1, s32 *, 0x10)                       = 4;
    M2C_FIELD(M2C_FIELD(temp_r1, void **, 4), s32 *, 0xC) = 0;
}
