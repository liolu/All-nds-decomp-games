/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_02084468();                          /* extern */
M2C_UNK func_ov123_020967f8();                      /* extern */

s32 func_ov123_020a01e8(void) {
    s32 var_r0;

    func_ov123_020967f8();
    var_r0 = func_ov123_02084468() + 0xFFFFFDF9;
    if (var_r0 <= 0) {
        var_r0 = 0;
    }
    return var_r0;
}
