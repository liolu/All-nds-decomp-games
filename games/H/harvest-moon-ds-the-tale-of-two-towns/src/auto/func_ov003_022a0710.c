/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov003_022a2f48();                        /* extern */

u8 func_ov003_022a0710(void) {
    void *temp_r0;

    temp_r0 = func_ov003_022a2f48();
    if (temp_r0 == NULL) {
        return 0xFFU;
    }
    return M2C_FIELD(temp_r0, u8 *, 0x16);
}
