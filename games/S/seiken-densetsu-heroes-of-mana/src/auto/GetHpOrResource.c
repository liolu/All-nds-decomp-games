/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 Units_FindByTagId(s32);                             /* extern */
extern void *data_02038538;
extern M2C_UNK data_ov003_020a8570;

s32 GetHpOrResource(s32 arg0) {
    s32 temp_r0;
    u16 var_r0;

    temp_r0 = Units_FindByTagId(arg0);
    if (temp_r0 == -1) {
        var_r0 = 0;
    } else {
        var_r0 = M2C_FIELD(((temp_r0 * 0x34) + M2C_FIELD(data_02038538, s32 *, 0x24)), u16 *, 0x10);
    }
    return var_r0;
}
