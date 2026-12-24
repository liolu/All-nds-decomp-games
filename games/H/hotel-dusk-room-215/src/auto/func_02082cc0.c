#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
extern M2C_UNK data_020ea688;
extern M2C_UNK data_020eb698;
extern M2C_UNK data_020f93fc;
extern M2C_UNK data_020f9414;

void *func_02082cc0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eb698;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ea688;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f93fc;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020f9414;
    func_01ff9878(arg0 + 0x430);
    func_01ff9878(arg0 + 0x59C);
    M2C_FIELD(arg0, s16 *, 0x542) = 3;
    return arg0;
}
