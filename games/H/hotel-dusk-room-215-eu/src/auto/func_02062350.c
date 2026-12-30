#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_0208a2cc();                      /* extern */
extern M2C_UNK data_020eced0;
extern M2C_UNK data_020ed438;
extern M2C_UNK data_020f7824;
extern M2C_UNK data_020f7854;

void *func_02062350(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eced0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ed438;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f7824;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020f7854;
    func_01ff9878(arg0 + 8);
    func_0208a2cc(arg0 + 0x1F8);
    return arg0;
}
