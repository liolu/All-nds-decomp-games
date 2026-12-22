#include "m2c.h"

M2C_UNK func_02098490();                            /* extern */
extern M2C_UNK data_020e2df8;

void *func_02098610(void *arg0) {
    func_02098490();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e2df8;
    M2C_FIELD(arg0, s16 *, 8)      = 0;
    return arg0;
}
