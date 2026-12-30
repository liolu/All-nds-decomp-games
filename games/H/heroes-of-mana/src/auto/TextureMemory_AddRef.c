#include "m2c.h"

s32 MSL_OperatorNew(M2C_UNK);                         /* extern */
s32 TextureMemory_Construct();                          /* extern */
extern M2C_UNK data_ov004_020cf894;

s32 TextureMemory_AddRef(void) {
    s32 temp_r2;
    s32 var_r0;

    temp_r2                                   = M2C_FIELD(&data_ov004_020cf894, s32 *, 0);
    M2C_FIELD(&data_ov004_020cf894, s32 *, 0) = (s32) (temp_r2 + 1);
    if (temp_r2 == 0) {
        var_r0 = MSL_OperatorNew(0x40);
        if (var_r0 != 0) {
            var_r0 = TextureMemory_Construct();
        }
        M2C_FIELD(&data_ov004_020cf894, s32 *, 4) = var_r0;
    }
    return M2C_FIELD(&data_ov004_020cf894, s32 *, 4);
}
