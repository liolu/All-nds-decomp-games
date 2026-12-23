/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_ov003_021662f0;

void *func_ov003_02150f98(u32 arg0) {
    void *var_r1;

    var_r1 = NULL;
    if (arg0 < 8U) {
        var_r1 = (M2C_UNK *) ((s8 *) &data_ov003_021662f0 + (arg0 * 8));
    }
    return var_r1;
}
