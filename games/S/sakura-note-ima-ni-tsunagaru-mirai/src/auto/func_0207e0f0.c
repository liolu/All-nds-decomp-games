#include "m2c.h"

M2C_UNK func_0200d0b8();                         /* extern */
M2C_UNK _ZN12Cls_0202cc0cD1Ev();                      /* extern */
M2C_UNK _ZdlPv();                      /* extern */
extern M2C_UNK data_020a54ac;
extern s32 data_021c2968;

void *func_0207e0f0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a54ac;
    func_0200d0b8(M2C_FIELD(arg0, u16 *, 0x1C));
    data_021c2968 = 0;
    _ZN12Cls_0202cc0cD1Ev(arg0);
    _ZdlPv(arg0);
    return arg0;
}
