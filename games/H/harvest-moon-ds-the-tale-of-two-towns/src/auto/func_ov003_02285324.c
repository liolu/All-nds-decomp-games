/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_022852c0();                          /* extern */
extern M2C_UNK data_ov003_022ad370;

s32 func_ov003_02285324(s32 arg0) {
    s32 temp_r1;
    s32 var_r4;

    var_r4 = 0;
    if (func_ov003_022852c0() != 0) {
        temp_r1 = ~M2C_FIELD(&data_ov003_022ad370, s32 *, 0x10);
        if (temp_r1 == (temp_r1 & arg0)) {
            var_r4 = 1;
        }
    }
    return var_r4;
}
