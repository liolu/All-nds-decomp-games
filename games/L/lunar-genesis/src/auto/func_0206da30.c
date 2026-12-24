/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z16unkfunc_021210f0i(M2C_UNK);             /* extern */
M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
s32 func_02082f5c(M2C_UNK *);                       /* extern */
extern M2C_UNK func_0206daf4;

void func_0206da30(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        _Z16unkfunc_02121100i();
        _Z16unkfunc_021210f0i(0xA);
        return;
    }
    if (func_02082f5c(&func_0206daf4) != 0) {
        _Z16unkfunc_02121100i();
        _Z16unkfunc_021210f0i(0xA);
        return;
    }
    _Z16unkfunc_021210f0i(1);
}
