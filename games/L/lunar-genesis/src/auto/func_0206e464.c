/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z16unkfunc_021210f0i(M2C_UNK);             /* extern */
M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
s32 func_02084338(M2C_UNK *, M2C_UNK *);            /* extern */
extern s32 data_02139314;
extern M2C_UNK data_021393a0;
extern M2C_UNK func_0206e438;

s32 func_0206e464(void) {
    if (data_02139314 == 6) {
        return 1;
    }
    if (data_02139314 != 4) {
        return 0;
    }
    _Z16unkfunc_021210f0i(6);
    if (func_02084338(&func_0206e438, &data_021393a0) == 2) {
        return 1;
    }
    _Z16unkfunc_02121100i();
    return 0;
}
