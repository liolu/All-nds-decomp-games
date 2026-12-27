/* compiler: dsi/1.2 */
#include "m2c.h"

extern s8 data_02051a2c;
extern M2C_UNK data_ov001_0215f848;

void func_ov001_020c0d10(void) {
    s32 var_r1;

    if (data_02051a2c != -1) {
        var_r1 = 0x9FD;
    } else {
        var_r1 = 0x9FE;
    }
    M2C_FIELD(&data_ov001_0215f848, s32 *, 8) = var_r1;
}
