#include "m2c.h"

void *func_020a4c80(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_020a4ccc(M2C_UNK, M2C_UNK);            /* extern */

void func_0206b81c(void *arg0, M2C_UNK arg1) {
    void *temp_r0;

    func_020a4ccc(arg1, 2);
    temp_r0 = func_020a4c80(arg1, 0xC);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(arg0, u16 *, 4)   = (u16) M2C_FIELD(temp_r0, u16 *, 0);
    M2C_FIELD(arg0, u16 *, 6)   = (u16) M2C_FIELD(temp_r0, u16 *, 2);
    M2C_FIELD(arg0, s32 *, 8)   = (s32) M2C_FIELD(temp_r0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(temp_r0, s32 *, 8);
}
