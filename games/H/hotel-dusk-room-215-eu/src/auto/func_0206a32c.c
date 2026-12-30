#include "m2c.h"

M2C_UNK func_0209bff8();                      /* extern */
M2C_UNK func_020ddb68(); /* extern */
extern M2C_UNK data_020eced0;
extern M2C_UNK data_020ed438;
extern M2C_UNK data_020f8f48;
extern M2C_UNK data_020f8f78;
extern M2C_UNK func_02080474;
extern M2C_UNK func_020804bc;

void *func_0206a32c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eced0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ed438;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f8f48;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020f8f78;
    func_0209bff8(arg0 + 0x14);
    func_020ddb68(arg0 + 0x8C, 3, 0x68, &func_02080474, &func_020804bc);
    return arg0;
}
