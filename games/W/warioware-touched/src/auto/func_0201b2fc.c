/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0201b1f8();                      /* extern */
M2C_UNK func_02092d64(); /* extern */
extern M2C_UNK data_020c6ee0;
extern M2C_UNK func_0201babc;
extern M2C_UNK func_0201bac0;

void *func_0201b2fc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c6ee0;
    func_02092d64(arg0 + 4, 0x40, 8, &func_0201bac0, &func_0201babc);
    M2C_FIELD(arg0, s32 *, 0x204) = 0;
    M2C_FIELD(arg0, s32 *, 0x208) = 0;
    M2C_FIELD(arg0, s32 *, 0x20C) = 3;
    func_0201b1f8(arg0);
    return arg0;
}
