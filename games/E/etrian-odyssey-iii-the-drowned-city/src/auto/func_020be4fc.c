/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020b81d4();                            /* extern */
void *func_020bd688();                              /* extern */
M2C_UNK func_020be51c();                            /* extern */

void func_020be4fc(void) {
    void *temp_r4;

    temp_r4 = func_020bd688();
    func_020b81d4();
    func_020be51c();
    M2C_FIELD(temp_r4, s32 *, 0x1C) = 4;
}
