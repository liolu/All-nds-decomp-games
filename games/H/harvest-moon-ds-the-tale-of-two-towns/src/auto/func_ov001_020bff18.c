/* compiler: dsi/1.2 */
#include "m2c.h"

extern s8 data_02051a5c;
extern M2C_UNK data_ov001_0215f848;

void func_ov001_020bff18(void) {
    s32 var_r1;
    s32 var_r1_2;

    var_r1 = 0;
    if ((data_02051a5c != 2) && (data_02051a5c != 4)) {

    } else {
        var_r1 = 1;
    }
    if (var_r1 != 0) {
        var_r1_2 = 0x9FD;
    } else {
        var_r1_2 = 0x9FE;
    }
    M2C_FIELD(&data_ov001_0215f848, s32 *, 8) = var_r1_2;
}
