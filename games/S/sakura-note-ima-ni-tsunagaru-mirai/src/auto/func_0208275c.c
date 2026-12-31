#include "m2c.h"

M2C_UNK _ZN12Cls_0202cc0cD1Ev();                  /* extern */
M2C_UNK _ZdlPv();                  /* extern */
M2C_UNK func_02082920();                            /* extern */
extern M2C_UNK data_020a58a4;

M2C_UNK **func_0208275c(M2C_UNK **arg0) {
    *arg0 = &data_020a58a4;
    func_02082920();
    _ZN12Cls_0202cc0cD1Ev(arg0);
    _ZdlPv(arg0);
    return arg0;
}
