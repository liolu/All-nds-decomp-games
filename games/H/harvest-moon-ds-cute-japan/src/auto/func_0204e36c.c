/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02024030();                      /* extern */
M2C_UNK func_0215d7c8(); /* extern */
extern M2C_UNK data_02189c0c;
extern M2C_UNK data_02189c48;
extern M2C_UNK data_02189c5c;
extern M2C_UNK data_02189c70;
extern M2C_UNK func_02006174;
extern M2C_UNK func_02006200;

void *func_0204e36c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x174) = &data_02189c48;
    M2C_FIELD(arg0, M2C_UNK **, 0x174) = &data_02189c5c;
    M2C_FIELD(arg0, M2C_UNK **, 0x174) = &data_02189c70;
    M2C_FIELD(arg0, M2C_UNK **, 0x168) = &data_02189c0c;
    func_02024030(arg0 + 0x168);
    M2C_FIELD(arg0, M2C_UNK **, 0x138) = &data_02189c48;
    M2C_FIELD(arg0, M2C_UNK **, 0x138) = &data_02189c5c;
    M2C_FIELD(arg0, M2C_UNK **, 0x138) = &data_02189c70;
    M2C_FIELD(arg0, M2C_UNK **, 0x12C) = &data_02189c0c;
    func_02024030(arg0 + 0x12C);
    func_0215d7c8(arg0 + 0x3C, 5, 0x30, &func_02006174);
    func_0215d7c8(arg0, 5, 0xC, &func_02006200);
    return arg0;
}
