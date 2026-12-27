/* compiler: dsi/1.1 */
#include "m2c.h"

s32 GetCRC16();                              /* extern */

s32 func_020124e4(u16 *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (*arg0 == GetCRC16(0)) {
        var_r4 = 1;
    }
    return var_r4;
}
