/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02083ca4();                                /* extern */
void *func_02083d34();                           /* extern */
s32 func_02084978();                         /* extern */
M2C_UNK func_02084d6c();                     /* extern */

s32 func_02084fb4(M2C_UNK arg0) {
    s32 temp_r5;

    temp_r5 = func_02083ca4();
    func_02084d6c(arg0);
    if (func_02084978(2) == 1) {
        return -1;
    }
    return M2C_FIELD(func_02083d34(temp_r5), s32 *, 0x14);
}
