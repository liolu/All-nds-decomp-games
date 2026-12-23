#include "m2c.h"

M2C_UNK func_0204e410();                            /* extern */
extern M2C_UNK data_ov008_020d2eb4;

void *func_ov008_020c2ef0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov008_020d2eb4;
    M2C_FIELD(arg0, s32 *, 4)      = 1;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    func_0204e410(arg0);
    return arg0;
}
