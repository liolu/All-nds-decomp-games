/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201d960();       /* extern */
void *func_ov003_02150884();                        /* extern */

void func_ov003_02150e08(void) {
    void *temp_r4;

    temp_r4                      = func_ov003_02150884();
    M2C_FIELD(temp_r4, s32 *, 4) = func_0201d960(5, 1, 1);
}
