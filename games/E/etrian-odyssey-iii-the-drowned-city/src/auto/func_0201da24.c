/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b958();                 /* extern */
s32 func_0201d6b0();                          /* extern */
M2C_UNK func_0202bd78();                     /* extern */
s32 func_0202d78c();                /* extern */

void func_0201da24(void *arg0) {
    if (func_0202d78c(0, 1) == 0) {
        return;
    }
    if (func_0201b958(arg0, 4) != 0) {
        return;
    }
    if (func_0201d6b0(arg0) == 0) {
        M2C_FIELD(arg0, s32 *, 0x38) = 3;
        if (func_0201b958(arg0, 0x10) != 1) {
            return;
        }
        func_0202bd78(0);
        return;
    }
    func_0202bd78(0);
}
