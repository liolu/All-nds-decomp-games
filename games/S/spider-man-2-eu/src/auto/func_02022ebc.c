/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020148a0();              /* extern */
extern M2C_UNK data_0215df54;

s32 func_02022ebc(void) {
    s32 var_r0;

    if (M2C_FIELD(&data_0215df54, s32 *, 0x54) == 1) {
        if (func_020148a0(&data_0215df54, 3) >= 0x3E8) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    if (func_020148a0(&data_0215df54, 3) >= 0x7D0) {
        return 1;
    }
    return 0;
}
