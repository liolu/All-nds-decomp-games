#include "m2c.h"

void func_02065678(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x67C);
    if ((temp_r1 != 0) && (temp_r1 != 6)) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, M2C_UNK), 0x1FC)(arg0, 1);
    }
}
