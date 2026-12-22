/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02064810();                /* extern */

void func_02064878(u32 *arg0) {
    u32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 >= 5U) {
        return;
    }
    func_02064810(temp_r4, 0);
    func_02064810(temp_r4, 1);
    *arg0 = 5;
}
