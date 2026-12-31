#include "m2c.h"

M2C_UNK _ZdlPv();                  /* extern */
M2C_UNK _ZN12Cls_0205a298D1Ev();                  /* extern */
M2C_UNK func_0205e710();         /* extern */
extern M2C_UNK data_020a1f7c;

M2C_UNK **func_0205e6b0(M2C_UNK **arg0) {
    *arg0 = &data_020a1f7c;
    func_0205e710(arg0, 1);
    _ZN12Cls_0205a298D1Ev(arg0);
    _ZdlPv(arg0);
    return arg0;
}
