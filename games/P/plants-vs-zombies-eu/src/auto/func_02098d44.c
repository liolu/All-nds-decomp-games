/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0208e480();                             /* extern */

s32 func_02098d44(void *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, s32 *, 0x5C) == 6) && (arg1 != 0) && (func_0208e480(arg1) != 0)) {
        return 0;
    }
    if (M2C_FIELD(arg0, u16 *, 0x60) & 0x68) {
        return 1;
    }
    return 0;
}
