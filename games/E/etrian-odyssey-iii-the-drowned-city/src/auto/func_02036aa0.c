/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();        /* extern */
extern M2C_UNK data_02110cb8;
extern M2C_UNK data_02111020;

s32 func_02036aa0(s16 arg0) {
    s16 var_r9;

    var_r9 = 0;
    do {
        func_020060d8((M2C_UNK *) ((s8 *) &data_02111020 + (var_r9 * 0xC0)), 0, 0xC0);
        var_r9 += 1;
    } while ((s32) var_r9 < 8);
    M2C_FIELD(&data_02110cb8, s16 *, 8) = 0;
    M2C_FIELD(&data_02110cb8, s16 *, 4) = arg0;
    return 1;
}
