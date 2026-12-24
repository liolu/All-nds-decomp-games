/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z16unkfunc_02121100i();                    /* extern */
M2C_UNK _Z16unkfunc_02122840v();                    /* extern */
s32 func_0206efb8();                                /* extern */
extern M2C_UNK data_020ab690;
extern M2C_UNK (*data_0213930c)(M2C_UNK *);

void func_0206effc(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        _Z16unkfunc_02121100i();
        _Z16unkfunc_02122840v();
        return;
    }
    if (func_0206efb8() != 0) {
        return;
    }
    if (data_0213930c != NULL) {
        data_0213930c(&data_020ab690);
    }
    _Z16unkfunc_02122840v();
}
