/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_0227fdc8();                    /* extern */
M2C_UNK func_ov003_02286e3c();       /* extern */
extern M2C_UNK data_0205ff64;

s32 func_ov003_02288f3c(void) {
    s32 var_r0;
    u8 temp_r1;
    void *temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(&data_0205ff64, void **, 4), void **, 0xA4);
    if (temp_r4 != NULL) {
        if (M2C_FIELD(temp_r4, u8 *, 8) == 4) {
            func_ov003_02286e3c(temp_r4, 1);
        }
        if (M2C_FIELD(temp_r4, u8 *, 9) != 0) {
            return func_ov003_0227fdc8(temp_r4);
        }
        var_r0 = M2C_FIELD(temp_r4, s32 *, 0x50);
        if (var_r0 != 0) {
            return var_r0;
        }
        temp_r1 = M2C_FIELD(temp_r4, u8 *, 8);
        if (temp_r1 == 4) {
            return var_r0;
        }
        if ((u32) (u8) (temp_r1 + 0xF6) > 1U) {
            var_r0 = -1;
        }
        return var_r0;
    }
    return 0;
}
