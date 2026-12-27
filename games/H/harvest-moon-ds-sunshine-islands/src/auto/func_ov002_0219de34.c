#include "m2c.h"

M2C_UNK func_020865c0();                            /* extern */
extern M2C_UNK data_ov002_021d9548;

void *func_ov002_0219de34(void *arg0) {
    func_020865c0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021d9548;
    M2C_FIELD(arg0, s8 *, 0x3C)    = 0;
    return arg0;
}
