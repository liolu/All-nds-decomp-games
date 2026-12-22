/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 *func_02036060();                               /* extern */
extern M2C_UNK data_021143c0;

void func_0204c9ac(void) {
    s32 *temp_r0;

    if (M2C_FIELD(&data_021143c0, s32 *, 4) == 0) {
        return;
    }
    temp_r0 = func_02036060();
    *temp_r0 |= 0x80000000;
}
