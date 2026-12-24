/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z16unkfunc_021210f0i(M2C_UNK);             /* extern */
M2C_UNK func_02081c80();                            /* extern */
s32 func_020834b4(M2C_UNK *);                       /* extern */
extern M2C_UNK _Z16unkfunc_02121ee8Pv;
extern s32 data_02139314;

s32 func_0206d554(void) {
    if (data_02139314 != 1) {
        func_02081c80();
    }
    _Z16unkfunc_021210f0i(3);
    if (func_020834b4(&_Z16unkfunc_02121ee8Pv) == 2) {
        return 1;
    }
    _Z16unkfunc_021210f0i(9);
    return 0;
}
