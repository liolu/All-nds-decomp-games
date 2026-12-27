#include "m2c.h"

M2C_UNK func_ov003_0216e908();  /* extern */
s32 func_ov003_0216f46c();                   /* extern */
extern M2C_UNK data_ov003_02171c00;

void func_ov003_0216f544(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r1;

    var_r1 = *((M2C_UNK *) ((s8 *) &data_ov003_02171c00 + (func_ov003_0216f46c(arg1) * 4)));
    if (M2C_FIELD(arg0, u8 *, 8) == 0) {
        var_r1 = 0 - var_r1;
    }
    temp_r0                   = M2C_FIELD(arg0, s32 *, 4) + var_r1;
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    if (temp_r0 < 0x30) {
        M2C_FIELD(arg0, s32 *, 4) = 0x30;
        M2C_FIELD(arg0, u8 *, 8)  = 1U;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 4) > 0xD0) {
        M2C_FIELD(arg0, s32 *, 4) = 0xD0;
        M2C_FIELD(arg0, u8 *, 8)  = 0U;
    }
    func_ov003_0216e908(arg0, M2C_FIELD(arg0, s32 *, 4) + 5, 0x92);
}
