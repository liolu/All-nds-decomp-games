#include "m2c.h"

void *func_020350f4(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x92C);
    return temp_r1 + M2C_FIELD(temp_r1, s32 *, 0x14);
}
