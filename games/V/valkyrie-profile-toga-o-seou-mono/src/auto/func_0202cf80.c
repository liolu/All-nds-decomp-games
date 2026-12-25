/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_0209422c;
extern M2C_UNK data_02094230;
extern M2C_UNK data_02094234;

s32 func_0202cf80(s32 arg0) {
    s32 var_r3;

    var_r3 = 0;
    if (M2C_FIELD(&data_0209422c, s32 *, 8) != 0) {
        do {
            if (arg0 == *((M2C_UNK *) ((s8 *) &data_02094230 + (var_r3 * 8)))) {
                return *((M2C_UNK *) ((s8 *) &data_02094234 + (var_r3 * 8)));
            }
            var_r3 += 1;
        } while (!(M2C_FIELD(((M2C_UNK *) ((s8 *) &data_02094230 + (var_r3 * 8))), s32 *, 4) == 0));
    }
    return M2C_FIELD(&data_0209422c, s32 *, 0);
}
