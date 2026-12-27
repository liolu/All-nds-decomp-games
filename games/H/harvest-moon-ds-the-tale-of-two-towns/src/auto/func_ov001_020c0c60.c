/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 data_02051a20;
extern s32 data_02051a24;
extern M2C_UNK data_ov001_0215f848;
extern M2C_UNK data_ov001_02171738;

void func_ov001_020c0c60(void) {
    s32 var_r0;
    s32 var_r1;

    if ((u32) (data_02051a20 - data_02051a24) < (u32) M2C_FIELD(M2C_FIELD(&data_ov001_02171738, void **, 0x18), u16 *, 2)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (data_02051a24 == 0) {
        var_r0 = 0;
    }
    var_r1 = 0x9FD;
    if (var_r0 == 0) {
        var_r1 = 0x9FE;
    }
    M2C_FIELD(&data_ov001_0215f848, s32 *, 8) = var_r1;
}
