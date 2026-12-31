#include "m2c.h"

M2C_UNK _ZN12Cls_0202cc0cD1Ev();                  /* extern */
M2C_UNK _ZdlPv();                  /* extern */
M2C_UNK func_0207cf18();                            /* extern */
extern M2C_UNK data_020a5480;

M2C_UNK **func_0207ce0c(M2C_UNK **arg0) {
    *arg0 = &data_020a5480;
    func_0207cf18();
    _ZN12Cls_0202cc0cD1Ev(arg0);
    _ZdlPv(arg0);
    return arg0;
}
