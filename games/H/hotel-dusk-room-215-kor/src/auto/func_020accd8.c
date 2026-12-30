#include "m2c.h"

M2C_UNK func_020a7784();                            /* extern */
extern M2C_UNK data_020fc1c8;

void *func_020accd8(void *arg0) {
    func_020a7784();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fc1c8;
    M2C_FIELD(arg0, s16 *, 6)      = 0;
    return arg0;
}
