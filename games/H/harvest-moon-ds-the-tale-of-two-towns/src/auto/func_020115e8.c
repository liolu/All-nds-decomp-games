/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02010018();                         /* extern */
s32 func_ov003_022995a0();     /* extern */

s32 func_020115e8(M2C_UNK arg0) {
    if (func_ov003_022995a0(arg0, func_02010018(4), -1) >= 0) {
        return 0x7FFFFF;
    }
    return 0;
}
