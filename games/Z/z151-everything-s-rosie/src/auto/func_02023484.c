/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02022f6c();                            /* extern */
s32 func_020234b4();                                /* extern */
M2C_UNK func_02023da4();                            /* extern */

void func_02023484(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02022f6c();
        func_02023da4();
        return;
    }
    if (func_020234b4() != 0) {
        return;
    }
    func_02023da4();
}
