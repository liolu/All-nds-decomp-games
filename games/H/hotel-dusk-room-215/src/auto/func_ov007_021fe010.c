#include "m2c.h"

s32 func_02081550();              /* extern */
extern M2C_UNK data_0210bc08;

s32 func_ov007_021fe010(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_02081550(&data_0210bc08, 0) != 0) {
        var_r4 = 2;
    }
    return var_r4;
}
