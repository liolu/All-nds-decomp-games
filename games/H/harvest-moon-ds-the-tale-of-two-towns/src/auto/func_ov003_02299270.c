/* compiler: dsi/1.2 */
#include "m2c.h"

u8 func_ov003_02298420();                           /* extern */
void *func_ov003_022a2f18();                 /* extern */

u8 func_ov003_02299270(void) {
    u8 var_r4;
    void *temp_r0;

    var_r4 = func_ov003_02298420();
    if (var_r4 == 0xFF) {
        temp_r0 = func_ov003_022a2f18(0);
        if (temp_r0 != NULL) {
            var_r4 = M2C_FIELD(temp_r0, u8 *, 0x16);
        }
    }
    return var_r4;
}
