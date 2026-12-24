/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z16unkfunc_021210f0i(M2C_UNK);             /* extern */
M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
s32 func_0206e8f0();                                /* extern */
extern M2C_UNK data_020ab5a4;
extern u16 data_021392f4;
extern M2C_UNK (*data_0213930c)(M2C_UNK *);

void _Z16unkfunc_02121950Pv(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        _Z16unkfunc_02121100i();
        return;
    }
    _Z16unkfunc_021210f0i(1);
    if (data_021392f4 == 0) {
        return;
    }
    if (func_0206e8f0() != 0) {
        return;
    }
    if (data_0213930c != NULL) {
        data_0213930c(&data_020ab5a4);
    }
    _Z16unkfunc_021210f0i(9);
}
