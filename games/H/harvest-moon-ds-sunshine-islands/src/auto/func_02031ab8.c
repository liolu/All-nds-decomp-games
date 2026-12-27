/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0203366c();                    /* extern */

u16 func_02031ab8(s32 arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 == 0xD7) {
        if (func_0203366c(arg0, 4) == 0) {
            var_r1 = 0x1C;
        } else {
            var_r1 = 0x1D;
        }
    }
    return M2C_FIELD(((var_r1 * 0xC) + arg0), u16 *, 0x8A7A);
}
