#include "m2c.h"

M2C_UNK func_0209a4b4();                      /* extern */
M2C_UNK func_020db9c0(); /* extern */
extern M2C_UNK data_020ea198;
extern M2C_UNK data_020ea688;
extern M2C_UNK data_020f67f4;
extern M2C_UNK data_020f6824;
extern M2C_UNK func_0207ec60;
extern M2C_UNK func_0207eca8;

void *func_020693f4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea198;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ea688;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f67f4;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020f6824;
    func_0209a4b4(arg0 + 0x14);
    func_020db9c0(arg0 + 0x8C, 3, 0x68, &func_0207ec60, &func_0207eca8);
    return arg0;
}
