/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201db4c();                            /* extern */
void *func_020d162c();                              /* extern */

void func_020d1128(void) {
    void *temp_r0;

    temp_r0 = func_020d162c();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) != 0) {
        func_0201db4c();
        M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x10) != 0) {
        func_0201db4c();
        M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x14) == 0) {
        return;
    }
    func_0201db4c();
    M2C_FIELD(temp_r0, s32 *, 0x14) = 0;
}
