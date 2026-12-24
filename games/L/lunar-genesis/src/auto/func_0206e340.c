/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z16unkfunc_021210f0i(M2C_UNK);             /* extern */
M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
M2C_UNK func_0206d5b4();                            /* extern */
s32 func_0206e2f4();                                /* extern */

void func_0206e340(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        _Z16unkfunc_02121100i();
        func_0206d5b4();
        return;
    }
    if (func_0206e2f4() != 0) {
        return;
    }
    _Z16unkfunc_021210f0i(9);
}
