#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_02064e44();                            /* extern */
M2C_UNK func_020891fc();                      /* extern */
extern M2C_UNK data_ov013_02201bfc;
extern M2C_UNK data_ov013_02201c2c;

void *func_ov013_021fcbc0(void *arg0) {
    func_02064e44();
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov013_02201bfc;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov013_02201c2c;
    func_01ff9878(arg0 + 0x34C);
    func_020891fc(arg0 + 0x57C);
    M2C_FIELD(arg0, s8 *, 0x6D8) = 0;
    return arg0;
}
