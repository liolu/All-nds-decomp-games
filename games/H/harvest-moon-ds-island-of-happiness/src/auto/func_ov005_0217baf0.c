#include "m2c.h"

void func_ov005_0217baf0(s32 arg0, s32 arg1) {
    void *temp_r1;
    void *temp_r2;

    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 0x100) {
        return;
    }
    temp_r2 = arg0 + (arg1 * 4);
    temp_r1 = M2C_FIELD(temp_r2, void **, 0xA4);
    if (temp_r1 == NULL) {
        return;
    }
    M2C_FIELD(temp_r1, s8 *, 0x10)    = 1;
    M2C_FIELD(temp_r2, void **, 0xA4) = NULL;
}
