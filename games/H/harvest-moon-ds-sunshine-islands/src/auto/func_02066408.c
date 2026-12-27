#include "m2c.h"

M2C_UNK func_02066648();                 /* extern */
M2C_UNK func_ov002_021708c4();                      /* extern */
M2C_UNK func_ov002_02174144();        /* extern */
extern M2C_UNK data_020c0ed8;

void *func_02066408(void *arg0) {
    func_ov002_021708c4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c0ed8;
    func_02066648(arg0 + 0x108, arg0);
    func_ov002_02174144(arg0 + 0x110, arg0);
    M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    M2C_FIELD(arg0, s8 *, 0x130)  = 0;
    return arg0;
}
