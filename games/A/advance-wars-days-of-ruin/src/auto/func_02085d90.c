#include "m2c.h"

M2C_UNK func_02008048();        /* extern */
void *func_020e34bc();                       /* extern */

s32 func_02085d90(void *arg0, M2C_UNK arg1, s16 arg2, s16 arg3) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = func_020e34bc(0x28);
    if (temp_r0 == NULL) {
        return 0;
    }
    func_02008048(arg1, temp_r0, arg2);
    M2C_FIELD(temp_r0, s16 *, 0x20) = arg2;
    M2C_FIELD(temp_r0, s16 *, 0x22) = arg3;
    M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
    temp_r0_2                       = M2C_FIELD(arg0, void **, 4);
    if (temp_r0_2 == NULL) {
        M2C_FIELD(arg0, void **, 4) = temp_r0;
        M2C_FIELD(arg0, void **, 0) = temp_r0;
    } else {
        M2C_FIELD(temp_r0_2, void **, 0x24) = temp_r0;
        M2C_FIELD(arg0, void **, 4)         = temp_r0;
    }
    return 1;
}
