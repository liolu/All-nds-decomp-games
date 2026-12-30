#include "m2c.h"

M2C_UNK func_02055584();                      /* extern */
M2C_UNK func_02088f08();                      /* extern */
M2C_UNK func_020dbcac(); /* extern */
extern M2C_UNK data_020ea378;
extern M2C_UNK data_020ea898;
extern M2C_UNK data_020f2f24;
extern M2C_UNK data_020f2f54;
extern M2C_UNK func_0207f0b0;
extern M2C_UNK func_0207f0f8;

void *func_0203a438(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea378;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ea898;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f2f24;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020f2f54;
    func_02055584(arg0 + 0x148);
    func_02088f08(arg0 + 0x18C);
    func_020dbcac(arg0 + 0x2A8, 3, 0x68, &func_0207f0b0, &func_0207f0f8);
    return arg0;
}
