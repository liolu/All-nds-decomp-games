#include "m2c.h"

M2C_UNK _ZN12Cls_0202cc0cD1Ev();                      /* extern */
M2C_UNK _ZdlPv();                      /* extern */
M2C_UNK func_0207e1a8();                         /* extern */
extern M2C_UNK data_020a5824;

void *func_02082208(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a5824;
    func_0207e1a8(M2C_FIELD(arg0, s32 *, 0x1C));
    _ZN12Cls_0202cc0cD1Ev(arg0);
    _ZdlPv(arg0);
    return arg0;
}
