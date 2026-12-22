#include "m2c.h"

M2C_UNK func_02022ea4();                            /* extern */
M2C_UNK func_020241bc();             /* extern */

void func_02025db8(void *arg0, s32 arg1) {
    s32 temp_r0;
    void *temp_r2;

    if ((M2C_FIELD(arg0, void **, 0x4C) != NULL) && (M2C_FIELD(arg0, u8 *, 0x13B) != 0) &&
        (M2C_FIELD(arg0, u8 *, 0x13C) != 0)) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x140);
        if (temp_r0 != 0) {
            M2C_FIELD(arg0, s32 *, 0x140) = (s32) (temp_r0 - arg1);
            return;
        }
        if (M2C_FIELD(arg0, s32 *, 0x144) != 0) {
            func_02022ea4();
            M2C_FIELD(arg0, s32 *, 0x144) = 0;
        }
        temp_r2                        = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x48);
        M2C_FIELD(temp_r2, u8 *, 0x1F) = (u8) (M2C_FIELD(temp_r2, u8 *, 0x1F) | 8);
        func_020241bc(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x48), 1);
        M2C_FIELD(arg0, u8 *, 0x13C) = 0U;
    }
}
