/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02080c5c();                              /* extern */

s32 func_0208190c(void) {
    if ((func_02080c5c() != NULL) && (M2C_FIELD(func_02080c5c(), s32 *, 0x2C) == 5)) {
        return 1;
    }
    return 0;
}
