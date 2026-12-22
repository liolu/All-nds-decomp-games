/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020ccf64();                              /* extern */
M2C_UNK func_020cd274();                            /* extern */
M2C_UNK func_020cd418();                            /* extern */

void func_020ce878(void) {
    void *temp_r0;

    temp_r0 = func_020ccf64();
    if (temp_r0 == NULL) {
        return;
    }
    func_020cd274();
    func_020cd418();
    M2C_FIELD(temp_r0, s32 *, 4) = 0;
}
