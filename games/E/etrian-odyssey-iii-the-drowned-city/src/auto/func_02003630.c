/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003118();                            /* extern */
s32 func_0200528c();                                /* extern */
M2C_UNK func_020052a0();                         /* extern */

void func_02003630(void) {
    s32 temp_r4;

    temp_r4 = func_0200528c();
    func_02003118();
    func_020052a0(temp_r4);
}
