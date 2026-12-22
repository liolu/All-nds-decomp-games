/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02022f5c();                     /* extern */
M2C_UNK func_02022f6c();                            /* extern */
s32 func_020235d0();                                /* extern */

void func_02023598(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02022f6c();
        func_02022f5c(9);
        return;
    }
    if (func_020235d0() != 0) {
        return;
    }
    func_02022f5c(9);
}
