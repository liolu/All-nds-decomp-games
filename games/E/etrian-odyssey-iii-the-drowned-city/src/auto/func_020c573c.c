/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 *func_020b946c();               /* extern */
s32 func_020c48f4();                                /* extern */

s32 func_020c573c(M2C_UNK arg0) {
    if ((*func_020b946c(arg0, 0) & 4) && (func_020c48f4() == 0)) {
        return 1;
    }
    return 0;
}
