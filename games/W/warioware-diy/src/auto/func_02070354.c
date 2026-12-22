#include "m2c.h"

s32 func_020501d8();                                /* extern */
void *func_0207a81c();                       /* extern */

s32 func_02070354(M2C_UNK arg0) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0_2 = func_020501d8();
    if (temp_r0_2 != -1) {
        return temp_r0_2;
    }
    temp_r0 = func_0207a81c(arg0);
    if (temp_r0 == NULL) {
        return 0;
    }
    return **M2C_FIELD(temp_r0, s32 ***, 0xC);
}
