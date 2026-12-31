#include "m2c.h"

M2C_UNK _ZdlPv();                  /* extern */
M2C_UNK _ZN12Cls_02073814D1Ev();                  /* extern */
M2C_UNK func_0207484c();                            /* extern */
M2C_UNK func_02079ae8();                  /* extern */
extern M2C_UNK data_020a4820;

M2C_UNK **func_02078f94(M2C_UNK **arg0) {
    *arg0 = &data_020a4820;
    func_0207484c();
    func_02079ae8(arg0);
    _ZN12Cls_02073814D1Ev(arg0);
    _ZdlPv(arg0);
    return arg0;
}
