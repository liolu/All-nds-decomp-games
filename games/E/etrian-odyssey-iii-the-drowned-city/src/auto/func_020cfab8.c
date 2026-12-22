/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020cef04();                                /* extern */
M2C_UNK func_020cf048();                         /* extern */
M2C_UNK func_020cf0cc();                            /* extern */
M2C_UNK func_020cf150();                         /* extern */

void func_020cfab8(void) {
    s32 temp_r4;

    temp_r4 = func_020cef04();
    func_020cf0cc();
    func_020cf150(temp_r4);
    func_020cf048(temp_r4);
}
