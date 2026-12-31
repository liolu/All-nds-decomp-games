#include "m2c.h"

M2C_UNK _ZdlPv();                  /* extern */
M2C_UNK func_0206221c();         /* extern */
M2C_UNK func_02066094();         /* extern */
M2C_UNK func_0206670c();         /* extern */
M2C_UNK func_020668b8();                  /* extern */
extern M2C_UNK data_020a24e8;

M2C_UNK **func_0206218c(M2C_UNK **arg0) {
    *arg0 = &data_020a24e8;
    func_02066094(arg0, 1);
    func_0206670c(arg0, 1);
    func_0206221c(arg0, 1);
    func_020668b8(arg0);
    _ZdlPv(arg0);
    return arg0;
}
