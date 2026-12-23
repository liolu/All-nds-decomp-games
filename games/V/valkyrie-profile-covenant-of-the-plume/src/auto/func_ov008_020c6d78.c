#include "m2c.h"

M2C_UNK func_0204e410(void *);                      /* extern */
M2C_UNK func_0204f91c();                            /* extern */
extern M2C_UNK data_ov008_020d2f74;

void *func_ov008_020c6d78(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_ov008_020d2f74;
    M2C_FIELD(arg0, s32 *, 0x24)      = 1;
    M2C_FIELD(arg0, s32 *, 0x28)      = 0;
    func_0204f91c(arg0);
    func_0204e410(arg0);
    return arg0;
}
