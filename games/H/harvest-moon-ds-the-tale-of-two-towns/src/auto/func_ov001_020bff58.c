/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 data_0204fc6b;
extern M2C_UNK data_ov001_0215f848;

void func_ov001_020bff58(void) {
    s32 var_r1;

    var_r1 = 0x9FD;
    if (data_0204fc6b == 0xFF) {
        var_r1 = 0x9FE;
    }
    M2C_FIELD(&data_ov001_0215f848, s32 *, 8) = var_r1;
}
