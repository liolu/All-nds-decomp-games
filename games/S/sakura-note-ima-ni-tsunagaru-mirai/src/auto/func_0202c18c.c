#include "m2c.h"

M2C_UNK _ZdlPv();                      /* extern */
M2C_UNK _ZdaPv();                         /* extern */
extern M2C_UNK data_02093750;

void *func_0202c18c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02093750;
    if (M2C_FIELD(arg0, u8 *, 0x10) == 0) {
        _ZdaPv(M2C_FIELD(arg0, s32 *, 4));
    }
    _ZdlPv(arg0);
    return arg0;
}
