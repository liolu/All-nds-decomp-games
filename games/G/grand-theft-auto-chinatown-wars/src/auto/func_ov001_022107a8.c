/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02143940();             /* extern */
extern M2C_UNK data_ov001_022196c4;
extern s32 data_ov001_0221d920;

s32 func_ov001_022107a8(s32 *arg0) {
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    var_r4 = 0;
    var_r5 = data_ov001_0221d920 + 0x1300;
    *arg0  = var_r5;
    var_r6 = 0;
    do {
        if (func_02143940(var_r5 + 0x20, &data_ov001_022196c4, 6) != 0) {
            var_r4 += 1;
        }
        var_r6 += 1;
        var_r5 += 0x2A;
    } while (var_r6 < 0x14);
    return var_r4;
}
