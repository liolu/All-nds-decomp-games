#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_02064e44();                            /* extern */
M2C_UNK func_020891fc();                      /* extern */
extern M2C_UNK data_ov022_02201fe4;
extern M2C_UNK data_ov022_02202014;

void *func_ov022_021fcbc0(void *arg0) {
    func_02064e44();
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov022_02201fe4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov022_02202014;
    func_020891fc(arg0 + 0x56E8);
    func_01ff9878(arg0 + 0x5850);
    return arg0;
}
