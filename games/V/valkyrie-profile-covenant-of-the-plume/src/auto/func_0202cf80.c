/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_02094220;
extern M2C_UNK data_02094224;
extern M2C_UNK data_02094228;

s32 func_0202cf80(s32 arg0) {
    s32 var_r3;

    var_r3 = 0;
    if (M2C_FIELD(&data_02094220, s32 *, 8) != 0) {
        do {
            if (arg0 == *((M2C_UNK *) ((s8 *) &data_02094224 + (var_r3 * 8)))) {
                return *((M2C_UNK *) ((s8 *) &data_02094228 + (var_r3 * 8)));
            }
            var_r3 += 1;
        } while (!(M2C_FIELD(((M2C_UNK *) ((s8 *) &data_02094224 + (var_r3 * 8))), s32 *, 4) == 0));
    }
    return M2C_FIELD(&data_02094220, s32 *, 0);
}
