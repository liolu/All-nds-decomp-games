#include "m2c.h"

M2C_UNK func_02007234();    /* extern */
extern M2C_UNK data_ov009_020c9460;

void *func_ov009_020c4e1c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov009_020c9460;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    func_02007234(arg0 + 8, 0, 0x20);
    return arg0;
}
