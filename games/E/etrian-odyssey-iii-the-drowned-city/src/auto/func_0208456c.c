/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02083ca4();                              /* extern */

s32 func_0208456c(void) {
    if (M2C_FIELD(func_02083ca4(), s32 *, 0xE4) & 0x100) {
        return 1;
    }
    return 0;
}
