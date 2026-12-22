#include "m2c.h"

M2C_UNK func_020a30ac();                         /* extern */
M2C_UNK func_020a3194();                         /* extern */

void func_0200b1fc(void *arg0, void *arg1) {
    s32 temp_r4;
    s8 temp_r0;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg1, void **, 0x64);
    temp_r4 = M2C_FIELD(arg0, s32 *, 8);
    temp_r0 = M2C_FIELD(temp_r5, s8 *, 0x70);
    if ((s32) temp_r0 >= 0) {
        func_020a3194(M2C_FIELD((temp_r5 + (temp_r0 * 4)), s32 *, 4));
    }
    M2C_FIELD(temp_r5, s8 *, 0x70)                                        = (s8) (M2C_FIELD(temp_r5, s8 *, 0x70) + 1);
    M2C_FIELD((temp_r5 + (M2C_FIELD(temp_r5, s8 *, 0x70) * 4)), s32 *, 4) = temp_r4;
    func_020a30ac(temp_r4);
}
