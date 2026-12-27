#include "m2c.h"

void *func_0210c724();                       /* extern */
s32 func_021221c8();                                /* extern */

s32 func_0211a874(M2C_UNK arg0) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0_2 = func_021221c8();
    if (temp_r0_2 != -1) {
        return temp_r0_2;
    }
    temp_r0 = func_0210c724(arg0);
    if (temp_r0 == NULL) {
        return 0;
    }
    return **M2C_FIELD(temp_r0, s32 ***, 0xC);
}
