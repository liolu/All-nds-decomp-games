#include "m2c.h"

M2C_UNK _ZN12Cls_0202cc0cD1Ev();                  /* extern */
M2C_UNK _ZdlPv();                  /* extern */
M2C_UNK func_02061e5c();                            /* extern */
extern M2C_UNK data_020a21a8;

M2C_UNK **func_02061360(M2C_UNK **arg0) {
    *arg0 = &data_020a21a8;
    func_02061e5c();
    _ZN12Cls_0202cc0cD1Ev(arg0);
    _ZdlPv(arg0);
    return arg0;
}
