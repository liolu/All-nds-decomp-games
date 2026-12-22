/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02020f74();                         /* extern */
M2C_UNK func_0202bb68();                         /* extern */

void func_0202b18c(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 == 0) {
        return;
    }
    if (temp_r4 != 0) {
        func_0202bb68(temp_r4);
        func_02020f74(temp_r4);
    }
    *arg0 = 0;
}
