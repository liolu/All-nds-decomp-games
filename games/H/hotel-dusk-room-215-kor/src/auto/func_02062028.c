#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_020897d8();                      /* extern */
extern M2C_UNK data_020eb968;
extern M2C_UNK data_020ebe3c;
extern M2C_UNK data_020f52d0;
extern M2C_UNK data_020f5300;

void *func_02062028(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eb968;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ebe3c;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f52d0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020f5300;
    func_01ff9878(arg0 + 8);
    func_020897d8(arg0 + 0x1F8);
    return arg0;
}
