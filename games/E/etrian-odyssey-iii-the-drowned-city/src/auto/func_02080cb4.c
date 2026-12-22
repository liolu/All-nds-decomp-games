/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_02035f40();                    /* extern */
s32 *func_02080c5c();                               /* extern */

void func_02080cb4(void) {
    s32 temp_r4;

    if (func_02080c5c() == NULL) {
        return;
    }
    temp_r4 = func_0201b55c();
    func_02035f40(temp_r4, *func_02080c5c());
}
