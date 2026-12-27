#include "m2c.h"

M2C_UNK func_0203d300();                            /* extern */

void func_020a15d8(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 4);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s8 *, 0x10) = 1;
        M2C_FIELD(arg0, void **, 4)    = NULL;
    }
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_0203d300();
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
