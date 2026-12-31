#include "m2c.h"

M2C_UNK _ZdlPv();                  /* extern */
M2C_UNK _ZN12Cls_02057140D1Ev();                  /* extern */
M2C_UNK func_02057164();         /* extern */
extern M2C_UNK data_020a1bf0;

M2C_UNK **func_0205a264(M2C_UNK **arg0) {
    *arg0 = &data_020a1bf0;
    func_02057164(arg0, 1);
    _ZN12Cls_02057140D1Ev(arg0);
    _ZdlPv(arg0);
    return arg0;
}
