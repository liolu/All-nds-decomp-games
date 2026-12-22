/* compiler: dsi/1.1p1 */
#include "m2c.h"

u32 func_0208d36c();                         /* extern */

s32 func_0208d398(s32 arg0, M2C_UNK arg1) {
    u32 temp_r0;
    u32 temp_r4;

    temp_r4 = func_0208d36c();
    temp_r0 = func_0208d36c(arg1);
    if (temp_r4 < temp_r0) {
        return 1;
    }
    if (temp_r4 > temp_r0) {
        return 0;
    }
    return 2;
}
