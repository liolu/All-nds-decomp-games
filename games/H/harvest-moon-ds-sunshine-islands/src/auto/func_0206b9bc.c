#include "m2c.h"

s32 func_0206b9bc(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r1 == 0) {
        return 0;
    }
    if (temp_r1 == 1) {
        return 0;
    }
    if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x74) & 8)) {
        return 1;
    }
    return 0;
}
