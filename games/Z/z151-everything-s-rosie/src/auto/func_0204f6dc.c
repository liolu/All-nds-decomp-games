/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020c9c();                         /* extern */
M2C_UNK func_02028500();                         /* extern */

void func_0204f6dc(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 == 0) {
        return;
    }
    if (temp_r4 != 0) {
        func_02028500(temp_r4);
        func_02020c9c(temp_r4);
    }
    *arg0 = 0;
}
