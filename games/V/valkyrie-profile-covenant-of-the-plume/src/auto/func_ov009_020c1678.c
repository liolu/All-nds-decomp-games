#include "m2c.h"

M2C_UNK func_0204e410();                            /* extern */
extern M2C_UNK data_ov009_020c91d4;

void *func_ov009_020c1678(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov009_020c91d4;
    M2C_FIELD(arg0, s32 *, 4)      = 1;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    func_0204e410(arg0);
    return arg0;
}
