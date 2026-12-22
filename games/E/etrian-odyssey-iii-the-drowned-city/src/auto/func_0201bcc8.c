/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();    /* extern */
M2C_UNK func_0201bc7c();                            /* extern */
void *func_0201bd10();                              /* extern */

void func_0201bcc8(void) {
    void *temp_r0;

    temp_r0 = func_0201bd10();
    func_020060d8(temp_r0, 0, 0x10);
    M2C_FIELD(temp_r0, s32 *, 0) = 0x4954504F;
    M2C_FIELD(temp_r0, s8 *, 4)  = 2;
    M2C_FIELD(temp_r0, s8 *, 5)  = 2;
    M2C_FIELD(temp_r0, s8 *, 6)  = 2;
    M2C_FIELD(temp_r0, s8 *, 8)  = 1;
    M2C_FIELD(temp_r0, s8 *, 7)  = 2;
    func_0201bc7c();
}
