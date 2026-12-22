#include "m2c.h"

s32 func_02076e20();                                /* extern */

s32 func_0207723c(void *arg0) {
    s32 temp_r1;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 8);
    if (M2C_FIELD(temp_r2, s32 *, 0) == 0) {
        return 4;
    }
    temp_r1 = M2C_FIELD(temp_r2, s32 *, 8);
    if (temp_r1 < 0) {
        return 6;
    }
    if ((M2C_FIELD(temp_r2, s32 *, 4) == 0) && (temp_r1 > 0)) {
        return 5;
    }
    return func_02076e20();
}
