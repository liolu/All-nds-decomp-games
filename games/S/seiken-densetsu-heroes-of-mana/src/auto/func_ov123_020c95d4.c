#include "m2c.h"

s32 func_ov123_020c8894();                          /* extern */
M2C_UNK func_ov123_020c997c();                      /* extern */
M2C_UNK func_ov123_020c9a9c();                      /* extern */
s32 func_ov123_020c9b90();                          /* extern */
extern M2C_UNK data_ov123_020dfc64;

s32 func_ov123_020c95d4(void) {
    s32 var_r0;
    u32 temp_r0;

    if (M2C_FIELD(&data_ov123_020dfc64, u32 **, 8) != NULL) {
        temp_r0 = *M2C_FIELD(&data_ov123_020dfc64, u32 **, 8);
        switch (temp_r0) {
            case 1:
            case 2:
            case 3:
            case 4:
                break;
            default:
                break;
            case 0:
                if (func_ov123_020c9b90() != 0) {
                    func_ov123_020c997c();
                } else {
                    func_ov123_020c9a9c();
                }
                break;
            case 5:
                if (func_ov123_020c8894() != 0) {
                    *M2C_FIELD(&data_ov123_020dfc64, u32 **, 8) = 0;
                }
                break;
        }
        if (*M2C_FIELD(&data_ov123_020dfc64, u32 **, 8) == 4) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
