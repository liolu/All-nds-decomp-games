#include "m2c.h"

M2C_UNK func_02027834(); /* extern */
M2C_UNK func_02029180();                      /* extern */
extern M2C_UNK data_ov002_021da7fc;
extern M2C_UNK func_ov002_021a6a0c;

void *func_ov002_021a76a4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021da7fc;
    func_02027834(M2C_FIELD(arg0, s32 *, 8), 0x20, 8, &func_ov002_021a6a0c);
    func_02027834(M2C_FIELD(arg0, s32 *, 0xC), 0x20, 8, &func_ov002_021a6a0c);
    func_02029180(arg0);
    return arg0;
}
