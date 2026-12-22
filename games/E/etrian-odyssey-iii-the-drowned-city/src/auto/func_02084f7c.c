/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02083ca4();                                /* extern */
void *func_02083d34();                           /* extern */
s32 func_02084978();                         /* extern */
M2C_UNK func_02084c5c();                            /* extern */

s32 func_02084f7c(void) {
    s32 temp_r5;

    temp_r5 = func_02083ca4();
    func_02084c5c();
    if (func_02084978(2) == 1) {
        return -1;
    }
    return M2C_FIELD(func_02083d34(temp_r5), s32 *, 0x14);
}
