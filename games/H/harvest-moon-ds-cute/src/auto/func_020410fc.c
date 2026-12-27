#include "m2c.h"

s32 func_02041824();                                /* extern */
s32 func_020b08d8(M2C_UNK);                         /* extern */

s32 func_020410fc(void *arg0) {
    void **temp_r0;

    if (func_02041824() != 0) {
        return 1;
    }
    if (func_020b08d8(0) != 0) {
        return 0;
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 0x1E74);
    if (temp_r0 == NULL) {
        return 0;
    }
    return M2C_FIELD(*temp_r0, s32(**)(), 0xC)(temp_r0);
}
