/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z16unkfunc_021210f0i(M2C_UNK);             /* extern */
M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
s32 func_020842b8(M2C_UNK *);                       /* extern */
extern s32 data_02139314;
extern M2C_UNK func_0206effc;

s32 func_0206e3d4(void) {
    if (data_02139314 != 6) {
        return 0;
    }
    _Z16unkfunc_021210f0i(3);
    if (func_020842b8(&func_0206effc) == 2) {
        return 1;
    }
    _Z16unkfunc_02121100i();
    return 0;
}
