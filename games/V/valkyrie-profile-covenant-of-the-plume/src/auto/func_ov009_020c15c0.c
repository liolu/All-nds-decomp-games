#include "m2c.h"

M2C_UNK func_0204e410(void *);                      /* extern */
M2C_UNK func_0204f91c();                            /* extern */
extern M2C_UNK data_ov009_020c91d4;

void *func_ov009_020c15c0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x58) = &data_ov009_020c91d4;
    M2C_FIELD(arg0, s32 *, 0x5C)      = 1;
    M2C_FIELD(arg0, s32 *, 0x60)      = 0;
    func_0204f91c(arg0);
    func_0204e410(arg0);
    return arg0;
}
