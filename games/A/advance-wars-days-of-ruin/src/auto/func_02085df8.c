#include "m2c.h"

M2C_UNK func_02008048();        /* extern */
M2C_UNK func_020e35cc();                      /* extern */

u16 func_02085df8(void *arg0, M2C_UNK arg1, u16 *arg2) {
    u16 temp_r4;
    void *temp_r0;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0);
    if (temp_r5 == NULL) {
        return 0U;
    }
    temp_r4 = M2C_FIELD(temp_r5, u16 *, 0x20);
    if (arg2 != NULL) {
        *arg2 = M2C_FIELD(temp_r5, u16 *, 0x22);
    }
    func_02008048(temp_r5, arg1, temp_r4);
    temp_r0                     = M2C_FIELD(temp_r5, void **, 0x24);
    M2C_FIELD(arg0, void **, 0) = temp_r0;
    if (temp_r0 == NULL) {
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    func_020e35cc(temp_r5);
    return temp_r4;
}
