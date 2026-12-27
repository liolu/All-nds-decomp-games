/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_0203d420;
extern M2C_UNK data_ov001_0215f848;
extern M2C_UNK data_ov001_02171738;

void func_ov001_020c0cc4(void) {
    s32 var_r0;
    s32 var_r1;

    if ((u32) M2C_FIELD(&data_0203d420, u16 *, 0x64) >=
        (u32) M2C_FIELD(M2C_FIELD(&data_ov001_02171738, void **, 0x18), u16 *, 2)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    var_r1 = 0x9FD;
    if (var_r0 == 0) {
        var_r1 = 0x9FE;
    }
    M2C_FIELD(&data_ov001_0215f848, s32 *, 8) = var_r1;
}
