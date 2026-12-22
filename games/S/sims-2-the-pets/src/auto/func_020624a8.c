/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 data_0210a6f8;
extern M2C_UNK data_02128a44;

s32 func_020624a8(void *arg0) {
    s32 var_r2;

    var_r2 = M2C_FIELD(arg0, s32 *, 4);
    if (var_r2 < 0) {
        var_r2 = 0;
    }
    if (var_r2 >= (s32) data_0210a6f8) {
        var_r2 = data_0210a6f8 - 1;
    }
    return *((M2C_UNK *) ((s8 *) &data_02128a44 + (var_r2 * 0x1C8)));
}
