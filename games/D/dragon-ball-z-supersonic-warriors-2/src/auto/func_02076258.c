/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z16unkfunc_021210f0i(M2C_UNK);             /* extern */
M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
s32 func_020b336c(M2C_UNK *);                       /* extern */
extern M2C_UNK func_0207631c;

void func_02076258(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        _Z16unkfunc_02121100i();
        _Z16unkfunc_021210f0i(0xA);
        return;
    }
    if (func_020b336c(&func_0207631c) != 0) {
        _Z16unkfunc_02121100i();
        _Z16unkfunc_021210f0i(0xA);
        return;
    }
    _Z16unkfunc_021210f0i(1);
}
