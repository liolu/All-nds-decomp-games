/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                         /* extern */
void *func_ov002_02140d4c();                        /* extern */

void func_ov002_02141818(void) {
    void *temp_r0;

    temp_r0 = func_ov002_02140d4c();
    func_0202b6e4(M2C_FIELD(temp_r0, s32 *, 0x3B0));
    M2C_FIELD(temp_r0, s32 *, 0x3B0) = 0;
}
