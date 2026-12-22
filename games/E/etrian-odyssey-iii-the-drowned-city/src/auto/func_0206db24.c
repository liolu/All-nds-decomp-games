/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206d6e4();                              /* extern */

s32 func_0206db24(void) {
    if (func_0206d6e4() == NULL) {
        return 3;
    }
    return M2C_FIELD(func_0206d6e4(), s32 *, 0x28);
}
