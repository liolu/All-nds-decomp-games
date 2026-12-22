/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02029be0(); /* extern */
M2C_UNK func_ov008_02070e14(); /* extern */

void func_02028f98(void) {
    s32 temp_r0;

    temp_r0 = func_02029be0(0x30, 0, 0, 0);
    if (temp_r0 == 0) {
        return;
    }
    func_ov008_02070e14(temp_r0, 8, 0);
}
