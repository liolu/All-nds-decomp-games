#include "m2c.h"

M2C_UNK func_02097db4();                            /* extern */
extern M2C_UNK data_020d25fc;

void *func_02068de4(void *arg0) {
    func_02097db4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d25fc;
    M2C_FIELD(arg0, s8 *, 0xE)     = 0;
    return arg0;
}
