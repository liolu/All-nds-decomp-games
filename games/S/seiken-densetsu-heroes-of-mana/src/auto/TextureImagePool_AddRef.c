#include "m2c.h"

s32 MSL_OperatorNew(M2C_UNK);                         /* extern */
s32 TextureImagePool_Construct();                          /* extern */
extern M2C_UNK data_ov004_020ca9a8;

s32 TextureImagePool_AddRef(void) {
    s32 temp_r2;
    s32 var_r0;

    temp_r2                                   = M2C_FIELD(&data_ov004_020ca9a8, s32 *, 4);
    M2C_FIELD(&data_ov004_020ca9a8, s32 *, 4) = (s32) (temp_r2 + 1);
    if (temp_r2 == 0) {
        var_r0 = MSL_OperatorNew(0x10);
        if (var_r0 != 0) {
            var_r0 = TextureImagePool_Construct();
        }
        M2C_FIELD(&data_ov004_020ca9a8, s32 *, 0) = var_r0;
    }
    return M2C_FIELD(&data_ov004_020ca9a8, s32 *, 0);
}
