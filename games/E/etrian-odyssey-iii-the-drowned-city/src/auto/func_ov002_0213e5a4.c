/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();    /* extern */
void *func_ov002_0213e45c();                        /* extern */

void func_ov002_0213e5a4(void) {
    void *temp_r0;

    temp_r0                         = func_ov002_0213e45c();
    M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r0, s32 *, 0)    = 0;
    func_020060d8(temp_r0 + 0x20, 0, 0x2C);
}
