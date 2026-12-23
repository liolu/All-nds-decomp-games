/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02037060();                     /* extern */
M2C_UNK _Z16unkfunc_02121100i();                            /* extern */
s32 func_0203723c();                                /* extern */

void func_02037204(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        _Z16unkfunc_02121100i();
        func_02037060(9);
        return;
    }
    if (func_0203723c() != 0) {
        return;
    }
    func_02037060(9);
}
