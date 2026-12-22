/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020822c0();                              /* extern */

s32 func_0208344c(void) {
    if ((func_020822c0() != NULL) && (M2C_FIELD(func_020822c0(), s32 *, 0x34) == 5)) {
        return 1;
    }
    return 0;
}
