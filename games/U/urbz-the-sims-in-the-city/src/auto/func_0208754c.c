/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_021420d0;

s32 func_0208754c(s32 arg0) {
    s32 temp_r0;
    s32 var_r2;

    var_r2  = 1;
    temp_r0 = M2C_FIELD(M2C_FIELD((data_021420d0 + (arg0 * 4)), void **, 0x18), s32 *, 0x18);
    if (temp_r0 <= 0x1F0000) {
        var_r2 = 0;
    } else if (temp_r0 >= 0xDF0000) {
        var_r2 = 0;
    }
    return var_r2;
}
