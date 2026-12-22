/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0202c53c();                         /* extern */
s32 func_0202d0e4();       /* extern */

s32 func_0202d110(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_0202d0e4(arg0, arg1, 0xA) + 1;
    return temp_r4 * func_0202c53c(arg0);
}
