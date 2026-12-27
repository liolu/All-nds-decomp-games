/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_02099830();                          /* extern */
extern M2C_UNK data_ov001_02259d40;

s32 func_ov001_02155c18(void) {
    s32 var_r0;

    if (M2C_FIELD(&data_ov001_02259d40, s32 *, 0xC) != 0) {
        if (func_ov001_02099830() == 4) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
