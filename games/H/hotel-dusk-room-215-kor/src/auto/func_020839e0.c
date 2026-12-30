#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
extern M2C_UNK data_020ebe3c;
extern M2C_UNK data_020ecd68;
extern M2C_UNK data_020f931c;
extern M2C_UNK data_020f9334;

void *func_020839e0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ecd68;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ebe3c;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f931c;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020f9334;
    func_01ff9878(arg0 + 0x430);
    func_01ff9878(arg0 + 0x59C);
    M2C_FIELD(arg0, s16 *, 0x542) = 3;
    return arg0;
}
