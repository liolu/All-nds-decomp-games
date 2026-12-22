#include "m2c.h"

M2C_UNK func_02022858();                            /* extern */

s32 func_0201a7d0(void *arg0) {
    s32 *temp_r0;
    s32 *temp_r1;
    s32 temp_r5;

    temp_r0 = M2C_FIELD(arg0, s32 **, 8);
    if (temp_r0 == NULL) {
        return 0;
    }
    M2C_FIELD(arg0, s32 **, 0xC) = temp_r0;
    temp_r1                      = M2C_FIELD(temp_r0, s32 **, 4);
    M2C_FIELD(arg0, s32 **, 8)   = temp_r1;
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 8) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    temp_r5 = *M2C_FIELD(arg0, s32 **, 0xC);
    func_02022858();
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) - 1);
    return temp_r5;
}
