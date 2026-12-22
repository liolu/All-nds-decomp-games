/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0205307c();                             /* extern */
M2C_UNK func_02059e0c();                         /* extern */

s32 func_0204a85c(s32 *arg0) {
    s32 var_r4;

    if (func_0205307c(*arg0) != 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02059e0c(*arg0);
    return var_r4;
}
