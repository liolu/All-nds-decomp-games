#include "m2c.h"

s32 func_ov008_021a7850();                          /* extern */
extern M2C_UNK data_ov008_021fb6a0;

s32 func_ov008_021a7890(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if (func_ov008_021a7850() == 0) {
        var_r4 = M2C_FIELD(&data_ov008_021fb6a0, s32 *, 0x2C);
    }
    return var_r4;
}
