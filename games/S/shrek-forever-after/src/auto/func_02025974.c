/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02025974(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_r1 == NULL) {
        return 0;
    }
    if ((M2C_FIELD(temp_r1, s32 *, 8) != 0) || (M2C_FIELD(temp_r1, s32 *, 0x18) != 0) ||
        (M2C_FIELD(temp_r1, s32 *, 0x2C) != 0)) {
        return 1;
    }
    return 0;
}
