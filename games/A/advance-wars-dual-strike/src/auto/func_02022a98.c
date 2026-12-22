/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020225ec();                           /* extern */
M2C_UNK func_020229cc();                       /* extern */

s32 func_02022a98(s32 *arg0) {
    s32 var_r0;

    if ((arg0 != NULL) && (*arg0 != 0)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return 0;
    }
    func_020229cc(arg0);
    return func_020225ec(arg0);
}
