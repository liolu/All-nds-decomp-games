#include "m2c.h"

M2C_UNK _ZdlPv();                  /* extern */
M2C_UNK func_0205c0b4();         /* extern */
M2C_UNK _ZN12Cls_0205e6e4D1Ev();                  /* extern */
extern M2C_UNK data_020a1cdc;

M2C_UNK **func_0205c054(M2C_UNK **arg0) {
    *arg0 = &data_020a1cdc;
    func_0205c0b4(arg0, 1);
    _ZN12Cls_0205e6e4D1Ev(arg0);
    _ZdlPv(arg0);
    return arg0;
}
