#include "m2c.h"

M2C_UNK func_0209bf5c();                      /* extern */
M2C_UNK func_020dbe14(); /* extern */
extern M2C_UNK data_020eb968;
extern M2C_UNK data_020ebe3c;
extern M2C_UNK data_020f75a4;
extern M2C_UNK data_020f75d4;
extern M2C_UNK func_0207f980;
extern M2C_UNK func_0207f9c8;

void *func_02069fec(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eb968;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ebe3c;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f75a4;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020f75d4;
    func_0209bf5c(arg0 + 0x14);
    func_020dbe14(arg0 + 0x8C, 3, 0x68, &func_0207f980, &func_0207f9c8);
    return arg0;
}
