/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02069430();                            /* extern */
void *func_020b4cf0();                              /* extern */

void func_020b5670(void) {
    void *temp_r0;

    temp_r0 = func_020b4cf0();
    if (M2C_FIELD(temp_r0, s32 *, 0xF4) == 0) {
        return;
    }
    func_02069430();
    M2C_FIELD(temp_r0, s32 *, 0xF4) = 0;
}
