#include "m2c.h"

void func_02026288(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x158);
    if ((temp_r1 != NULL) && (M2C_FIELD(temp_r1, s32 *, 4) != 0)) {
        M2C_FIELD(temp_r1, s8 *, 0x9E) = 1;
    }
}
