/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0206c744();                                /* extern */
void *func_0206c9b8();                              /* extern */

s32 func_0206c7e8(void) {
    if (func_0206c744() == 0) {
        return 0;
    }
    if (M2C_FIELD(func_0206c9b8(), s32 *, 0x3C) == 0) {
        return 1;
    }
    return 0;
}
