#include "m2c.h"

M2C_UNK func_020a6490();                            /* extern */
extern M2C_UNK data_020fbd70;

void *func_020ab854(void *arg0) {
    func_020a6490();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fbd70;
    M2C_FIELD(arg0, s16 *, 6)      = 0;
    return arg0;
}
