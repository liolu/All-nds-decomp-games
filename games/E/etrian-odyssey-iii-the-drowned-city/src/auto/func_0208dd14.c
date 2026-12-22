/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0208dc80();              /* extern */

s32 func_0208dd14(void *arg0) {
    if (func_0208dc80(arg0, M2C_FIELD(arg0, s8 *, 0x28), M2C_FIELD(arg0, s8 *, 0x12), M2C_FIELD(arg0, s8 *, 0x13)) == -1) {
        return 1;
    }
    return 0;
}
