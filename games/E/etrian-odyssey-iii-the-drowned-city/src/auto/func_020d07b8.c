/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_02035f40();                    /* extern */
s32 *func_020d032c();                               /* extern */

void func_020d07b8(void) {
    s32 *temp_r0;

    temp_r0 = func_020d032c();
    if (temp_r0 == NULL) {
        return;
    }
    func_02035f40(func_0201b55c(), *temp_r0);
}
