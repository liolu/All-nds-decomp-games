#include "m2c.h"

M2C_UNK func_02097db4();                            /* extern */
extern M2C_UNK data_ov002_0219f918;

void *func_ov002_0216e628(void *arg0) {
    func_02097db4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_0219f918;
    M2C_FIELD(arg0, s8 *, 0xE)     = 0;
    return arg0;
}
