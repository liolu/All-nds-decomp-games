#include "m2c.h"

M2C_UNK func_02058994();                      /* extern */
M2C_UNK func_0209cd24();                      /* extern */
extern M2C_UNK data_020eced0;
extern M2C_UNK data_020ed360;
extern M2C_UNK data_020f69e8;
extern M2C_UNK data_020f6a18;

void *func_02056aa8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eced0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ed360;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f69e8;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020f6a18;
    func_0209cd24(arg0 + 0x14);
    func_02058994(arg0 + 0x2F0);
    return arg0;
}
