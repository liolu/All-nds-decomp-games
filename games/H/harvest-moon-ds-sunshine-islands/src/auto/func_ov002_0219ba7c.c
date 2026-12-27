#include "m2c.h"

M2C_UNK func_02087300();                            /* extern */
extern M2C_UNK data_ov002_021d910c;

void *func_ov002_0219ba7c(void *arg0, s8 arg1, s8 arg2) {
    func_02087300();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021d910c;
    M2C_FIELD(arg0, s8 *, 4)       = arg1;
    M2C_FIELD(arg0, s8 *, 5)       = arg2;
    return arg0;
}
