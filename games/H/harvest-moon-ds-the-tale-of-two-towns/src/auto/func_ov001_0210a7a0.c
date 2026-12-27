/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02186634;

void func_ov001_0210a7a0(void) {
    s32 var_r3;
    void *temp_r2;

    var_r3 = 0;
    do {
        *((M2C_UNK *) ((s8 *) &data_ov001_02186634 + (var_r3 * 8))) = 0;
        temp_r2                                                     = (M2C_UNK *) ((s8 *) &data_ov001_02186634 + (var_r3 * 8));
        var_r3 += 1;
        M2C_FIELD(temp_r2, s8 *, 4) = 0;
    } while (var_r3 < 4);
}
