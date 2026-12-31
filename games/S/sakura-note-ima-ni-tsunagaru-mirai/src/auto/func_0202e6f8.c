#include "m2c.h"

M2C_UNK func_01ffebac();              /* extern */
M2C_UNK _ZdlPv();                      /* extern */
M2C_UNK _ZdlPvS_();                      /* extern */
extern M2C_UNK data_02093908;
extern M2C_UNK data_020af458;

void *func_0202e6f8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02093908;
    func_01ffebac(&data_020af458, M2C_FIELD(arg0, s32 *, 0x20));
    _ZdlPvS_(arg0);
    _ZdlPv(arg0);
    return arg0;
}
