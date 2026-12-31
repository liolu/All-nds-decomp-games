#include "m2c.h"

M2C_UNK _ZN12Cls_0202cc0cD1Ev();                  /* extern */
M2C_UNK _ZdlPv();                  /* extern */
M2C_UNK func_02073a8c();                            /* extern */
M2C_UNK func_0207484c();                  /* extern */
M2C_UNK func_02075e30();                  /* extern */
extern M2C_UNK data_020a42d4;

M2C_UNK **func_020737d4(M2C_UNK **arg0) {
    *arg0 = &data_020a42d4;
    func_02073a8c();
    func_0207484c(arg0);
    func_02075e30(arg0);
    _ZN12Cls_0202cc0cD1Ev(arg0);
    _ZdlPv(arg0);
    return arg0;
}
