/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_02035f40();                    /* extern */
s32 *func_020cb37c();                               /* extern */

void func_020cb948(void) {
    s32 *temp_r4;

    temp_r4 = func_020cb37c();
    func_02035f40(func_0201b55c(), *temp_r4);
    *temp_r4 = 0;
}
