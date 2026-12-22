/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();    /* extern */
void *func_0201c680();                              /* extern */

void func_020ccc34(void) {
    void *temp_r0;

    temp_r0 = func_0201c680();
    func_020060d8(temp_r0, 0, 0x10C);
    M2C_FIELD(temp_r0, s8 *, 0x109) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x108) = -1;
}
