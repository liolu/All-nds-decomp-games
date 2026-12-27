#include "m2c.h"

M2C_UNK func_02059324();                            /* extern */
extern M2C_UNK data_020c45fc;

void *func_0208021c(void *arg0) {
    func_02059324();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c45fc;
    M2C_FIELD(arg0, s8 *, 0x1D)    = 0;
    return arg0;
}
