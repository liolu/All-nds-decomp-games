#include "m2c.h"

void *func_ov002_020d9ddc(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0xFBC);
    return temp_r1 + 0xC00 + M2C_FIELD(temp_r1, s32 *, 0xBFC);
}
