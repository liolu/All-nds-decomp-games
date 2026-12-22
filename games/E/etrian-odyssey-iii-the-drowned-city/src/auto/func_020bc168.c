/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                            /* extern */
M2C_UNK func_02069430();                         /* extern */
M2C_UNK func_020ba184();                         /* extern */
void *func_020bbd4c();                              /* extern */

void func_020bc168(void *arg0) {
    void *temp_r0;

    temp_r0 = func_020bbd4c();
    func_02069430(M2C_FIELD(temp_r0, s32 *, 8));
    func_020ba184(M2C_FIELD(temp_r0, s32 *, 0x10));
    if (M2C_FIELD(arg0, s32 *, 0x24C) == 0) {
        return;
    }
    func_0202b6e4();
    M2C_FIELD(arg0, s32 *, 0x24C) = 0;
}
