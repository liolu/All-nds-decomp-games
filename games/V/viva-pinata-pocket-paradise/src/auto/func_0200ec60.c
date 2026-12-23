/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200ec30();                                /* extern */
extern M2C_UNK data_020bb584;

s32 func_0200ec60(void) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = 0;
    temp_r0 = func_0200ec30();
    if (temp_r0 != -1) {
        var_r4 = *((M2C_UNK *) ((s8 *) &data_020bb584 + (temp_r0 * 4)));
    }
    return var_r4;
}
