/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0201c680();                              /* extern */
M2C_UNK func_0201c6c4();                     /* extern */

void func_020ccac4(void) {
    void *temp_r0;

    temp_r0                         = func_0201c680();
    M2C_FIELD(temp_r0, u8 *, 0x109) = (u8) (M2C_FIELD(temp_r0, u8 *, 0x109) | 2);
    func_0201c6c4(1);
}
