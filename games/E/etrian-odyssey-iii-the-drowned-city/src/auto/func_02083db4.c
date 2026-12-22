/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02083ca4();                                /* extern */
s32 *func_02083d34();                            /* extern */
M2C_UNK func_02083d3c(); /* extern */

void func_02083db4(void) {
    s32 temp_r0;

    temp_r0 = func_02083ca4();
    func_02083d3c(temp_r0, -1, 0, -1, -1);
    *func_02083d34(temp_r0) = 0;
}
