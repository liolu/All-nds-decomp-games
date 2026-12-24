#include "m2c.h"

M2C_UNK func_020a7a40();                            /* extern */
extern M2C_UNK data_020bdc34;

void *func_020a7b34(void *arg0) {
    func_020a7a40();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bdc34;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    return arg0;
}
