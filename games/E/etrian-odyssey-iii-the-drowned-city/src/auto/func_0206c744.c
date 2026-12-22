/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206c600();                              /* extern */

s32 func_0206c744(void) {
    if (func_0206c600() == NULL) {
        return 0;
    }
    if (M2C_FIELD(func_0206c600(), s32 *, 4) != 4) {
        return 1;
    }
    return 0;
}
