#include "m2c.h"

M2C_UNK _ZN12Cls_0202cc0cD1Ev();                  /* extern */
M2C_UNK func_0207dc74();                            /* extern */
extern M2C_UNK data_020a546c;

M2C_UNK **func_0207d850(M2C_UNK **arg0) {
    *arg0 = &data_020a546c;
    func_0207dc74();
    _ZN12Cls_0202cc0cD1Ev(arg0);
    return arg0;
}
