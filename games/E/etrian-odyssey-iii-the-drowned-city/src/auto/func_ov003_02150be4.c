/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201db4c();                            /* extern */
s32 *func_ov003_02150884();                         /* extern */

void func_ov003_02150be4(void) {
    s32 *temp_r0;

    temp_r0 = func_ov003_02150884();
    if (*temp_r0 == 0) {
        return;
    }
    func_0201db4c();
    *temp_r0 = 0;
}
