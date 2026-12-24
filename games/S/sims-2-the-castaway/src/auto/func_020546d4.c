#include "m2c.h"

void *func_020a4c00(M2C_UNK, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_020a4d18(M2C_UNK, M2C_UNK);            /* extern */

void func_020546d4(void *arg0, M2C_UNK arg1) {
    void *temp_r0;
    void *temp_r1;

    func_020a4d18(arg1, 2);
    temp_r0 = func_020a4c00(arg1, 0xC, 1);
    if (temp_r0 != NULL) {
        temp_r1 = M2C_FIELD(arg0, void **, 0);
        if (temp_r1 != NULL) {
            M2C_FIELD(temp_r0, s32 *, 0) = (s32) M2C_FIELD(temp_r1, s32 *, 0xC);
            M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
            M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
        }
    }
}
