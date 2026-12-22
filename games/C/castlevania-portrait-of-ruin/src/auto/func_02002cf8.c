/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02002d24();                             /* extern */
u16 *func_02002d8c();                               /* extern */

s32 func_02002cf8(s32 arg0) {
    s32 var_r0;
    u16 *temp_r0;

    temp_r0 = func_02002d8c();
    *temp_r0 |= arg0;
    var_r0 = func_02002d24(arg0);
    if (var_r0 < 0) {
        var_r0 = 0;
    }
    return var_r0;
}
