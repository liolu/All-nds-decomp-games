/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202ff00();                     /* extern */
void *func_020ccf64();                              /* extern */

void func_020ced40(void) {
    void *temp_r4;

    temp_r4 = func_020ccf64();
    func_0202ff00(3);
    M2C_FIELD(temp_r4, s32 *, 0x34) = 4;
}
