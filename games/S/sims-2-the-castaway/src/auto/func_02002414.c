#include "m2c.h"

s32 func_02002414(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_r1 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r1, s32 *, 4) & 2) {
        return M2C_FIELD(temp_r1, s32 *, 0);
    }
    return 0;
}
