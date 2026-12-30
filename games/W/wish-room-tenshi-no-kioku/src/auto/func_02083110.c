#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
extern M2C_UNK data_020ea898;
extern M2C_UNK data_020eb8c0;
extern M2C_UNK data_020f9bf0;
extern M2C_UNK data_020f9c08;

void *func_02083110(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eb8c0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ea898;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f9bf0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020f9c08;
    func_01ff9878(arg0 + 0x430);
    func_01ff9878(arg0 + 0x59C);
    M2C_FIELD(arg0, s16 *, 0x542) = 3;
    return arg0;
}
