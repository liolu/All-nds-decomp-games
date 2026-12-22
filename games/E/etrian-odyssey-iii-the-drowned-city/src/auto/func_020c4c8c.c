/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();    /* extern */
void *func_020c463c();                              /* extern */

void func_020c4c8c(void) {
    void *temp_r0;

    temp_r0                         = func_020c463c();
    M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
    func_020060d8(temp_r0 + 0x20, 0, 0x600);
    func_020060d8(temp_r0 + 0x620, 0, 0x600);
}
