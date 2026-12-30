#include "m2c.h"

M2C_UNK func_02055a58();                      /* extern */
M2C_UNK func_020897d8();                      /* extern */
M2C_UNK func_020dbe14(); /* extern */
extern M2C_UNK data_020eb968;
extern M2C_UNK data_020ebe3c;
extern M2C_UNK data_020f3c38;
extern M2C_UNK data_020f3c68;
extern M2C_UNK func_0207f980;
extern M2C_UNK func_0207f9c8;

void *func_0203a934(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eb968;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ebe3c;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f3c38;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020f3c68;
    func_02055a58(arg0 + 0x148);
    func_020897d8(arg0 + 0x18C);
    func_020dbe14(arg0 + 0x2A8, 3, 0x68, &func_0207f980, &func_0207f9c8);
    return arg0;
}
