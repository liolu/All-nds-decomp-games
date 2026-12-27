/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov001_02101870();                          /* extern */
s32 func_ov001_02129fc0();                          /* extern */
extern M2C_UNK data_ov001_0215f848;

s32 func_ov001_020bf0d0(void) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = 0;
    if (func_ov001_02101870() == 0x86) {
        return 1;
    }
    if (func_ov001_02101870() == 0x87) {
        if (func_ov001_02129fc0() != 0) {
            var_r4 = 1;
        }
        var_r2 = 0x9FD;
        if (var_r4 == 0) {
            var_r2 = 0x9FE;
        }
        M2C_FIELD(&data_ov001_0215f848, s32 *, 8) = var_r2;
        return 1;
    }
    return 0;
}
