#include "m2c.h"

M2C_UNK _ZdlPv();                  /* extern */
M2C_UNK _ZN12Cls_0205c088D1Ev();                  /* extern */
M2C_UNK func_020668e4();         /* extern */
extern M2C_UNK data_020a27c4;

M2C_UNK **func_02066884(M2C_UNK **arg0) {
    *arg0 = &data_020a27c4;
    func_020668e4(arg0, 1);
    _ZN12Cls_0205c088D1Ev(arg0);
    _ZdlPv(arg0);
    return arg0;
}
