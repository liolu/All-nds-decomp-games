#include "m2c.h"

M2C_UNK func_0207d4cc();                  /* extern */
M2C_UNK func_0207e1d0();                            /* extern */
extern M2C_UNK data_020fd2bc;
extern s32 data_021672a8;

M2C_UNK **func_020dcfac(M2C_UNK **arg0) {
    data_021672a8 = 0;
    *arg0         = &data_020fd2bc;
    func_0207e1d0();
    func_0207d4cc(arg0);
    return arg0;
}
