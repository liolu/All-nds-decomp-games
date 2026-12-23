/* compiler: dsi/1.1p1 */
#include "m2c.h"

u8 *func_ov002_0213ea74();                          /* extern */

s32 func_ov002_0213eab4(void *arg0) {
    u8 *temp_r0;

    temp_r0 = func_ov002_0213ea74();
    if (temp_r0 == NULL) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 8) + 0x100C + (*temp_r0 * 8);
}
