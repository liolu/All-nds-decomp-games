/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_02035f40();                    /* extern */
s32 *func_020b89cc();                               /* extern */

void func_020b8c94(void) {
    s32 temp_r4;

    if (func_020b89cc() == NULL) {
        return;
    }
    temp_r4 = func_0201b55c();
    func_02035f40(temp_r4, *func_020b89cc());
}
