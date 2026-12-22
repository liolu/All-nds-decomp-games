/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020216a8();                      /* extern */

void func_020525f0(void *arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x3C);
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0xC) != 0)) {
        func_020216a8(arg0 + 0x3C);
        M2C_FIELD(arg0, void **, 0x3C) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
}
