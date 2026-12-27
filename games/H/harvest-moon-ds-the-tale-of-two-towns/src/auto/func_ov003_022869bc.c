/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_02285324();                       /* extern */
s32 func_ov003_02285360();                       /* extern */

s32 func_ov003_022869bc(s32 arg0, s32 arg1) {
    if ((arg0 != 0) && (func_ov003_02285324() == 0) && (func_ov003_02285360(arg0) == 0) && (arg1 != 0) &&
        (func_ov003_02285324(arg1) == 0) && (func_ov003_02285360(arg1) == 0)) {
        return 1;
    }
    return 0;
}
