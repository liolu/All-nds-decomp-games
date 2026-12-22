/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020e2070;

s32 func_02091a54(s32 *arg0) {
    s32 temp_r1;

    temp_r1 = *arg0;
    if ((temp_r1 >= 0) && (temp_r1 < 6)) {
        return *((M2C_UNK *) ((s8 *) &data_020e2070 + (temp_r1 * 4)));
    }
    return 0;
}
