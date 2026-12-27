/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_02052898;
extern M2C_UNK data_ov001_0215f848;

void func_ov001_020c0d40(void) {
    s32 var_r1;

    var_r1 = 0x9FD;
    if (M2C_FIELD(&data_02052898, u16 *, 0xDC) != 2) {
        var_r1 = 0x9FE;
    }
    M2C_FIELD(&data_ov001_0215f848, s32 *, 8) = var_r1;
}
