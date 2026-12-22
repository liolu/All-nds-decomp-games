#include "m2c.h"

M2C_UNK func_020232f4();                            /* extern */
extern M2C_UNK data_02090ad4;
extern M2C_UNK data_02090b2c;

void *func_02072080(void *arg0, s16 arg1) {
    func_020232f4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02090ad4;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_02090b2c;
    M2C_FIELD(arg0, s16 *, 0xAA)   = arg1;
    return arg0;
}
