/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov003_02148268();                        /* extern */

s32 func_ov003_0213a9dc(void) {
    if (func_ov003_02148268() == NULL) {
        return 0;
    }
    return M2C_FIELD(func_ov003_02148268(), s32 *, 8);
}
