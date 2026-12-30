#include "m2c.h"

M2C_UNK func_0209a4bc();                      /* extern */
M2C_UNK func_020dbcac(); /* extern */
extern M2C_UNK data_020ea378;
extern M2C_UNK data_020ea898;
extern M2C_UNK data_020f7198;
extern M2C_UNK data_020f71c8;
extern M2C_UNK func_0207f0b0;
extern M2C_UNK func_0207f0f8;

void *func_0206988c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea378;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ea898;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f7198;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020f71c8;
    func_0209a4bc(arg0 + 0x14);
    func_020dbcac(arg0 + 0x8C, 3, 0x68, &func_0207f0b0, &func_0207f0f8);
    return arg0;
}
