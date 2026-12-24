#include "m2c.h"

void *func_02007340();              /* extern */
M2C_UNK func_02007d04();             /* extern */

void *func_02007c98(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = func_02007340();
    if (temp_r0 == NULL) {
        return NULL;
    }
    temp_r0_2 = func_02007340(arg0, arg2);
    if (temp_r0_2 == NULL) {
        func_02007d04(arg0, temp_r0);
        return NULL;
    }
    M2C_FIELD(temp_r0, void **, 0x18)   = temp_r0_2;
    M2C_FIELD(temp_r0, s32 *, 4)        = (s32) (M2C_FIELD(temp_r0, s32 *, 4) | 0x400);
    M2C_FIELD(temp_r0_2, void **, 0x18) = temp_r0;
    M2C_FIELD(temp_r0_2, s32 *, 4)      = (s32) (M2C_FIELD(temp_r0_2, s32 *, 4) | 4);
    return temp_r0;
}
