#include "m2c.h"

void *func_02021768();                       /* extern */
s32 func_020498e4();                                /* extern */

s32 func_0205dd98(M2C_UNK arg0) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0_2 = func_020498e4();
    if (temp_r0_2 != -1) {
        return temp_r0_2;
    }
    temp_r0 = func_02021768(arg0);
    if (temp_r0 == NULL) {
        return 0;
    }
    return **M2C_FIELD(temp_r0, s32 ***, 0xC);
}
