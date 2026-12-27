/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_0227c694();                          /* extern */
s32 func_ov003_0227c6c8();                       /* extern */

s32 func_ov003_0227badc(s32 arg0) {
    if ((arg0 >= 0) && (func_ov003_0227c694() != 0) && (func_ov003_0227c6c8(arg0) == 0)) {
        return 1;
    }
    return 0;
}
