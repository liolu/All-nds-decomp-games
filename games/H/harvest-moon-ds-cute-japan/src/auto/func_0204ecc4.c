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

void *func_0204ecc4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x138) = &data_02189c48;
    M2C_FIELD(arg0, M2C_UNK **, 0x138) = &data_02189c5c;
    M2C_FIELD(arg0, M2C_UNK **, 0x138) = &data_02189c70;
    M2C_FIELD(arg0, M2C_UNK **, 0x12C) = &data_02189c0c;
    func_02024030(arg0 + 0x12C);
    M2C_FIELD(arg0, M2C_UNK **, 0xFC) = &data_02189c48;
    M2C_FIELD(arg0, M2C_UNK **, 0xFC) = &data_02189c5c;
    M2C_FIELD(arg0, M2C_UNK **, 0xFC) = &data_02189c70;
    M2C_FIELD(arg0, M2C_UNK **, 0xF0) = &data_02189c0c;
    func_02024030(arg0 + 0xF0);
    M2C_FIELD(arg0, M2C_UNK **, 0xC0) = &data_02189c48;
    M2C_FIELD(arg0, M2C_UNK **, 0xC0) = &data_02189c5c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC0) = &data_02189c70;
    M2C_FIELD(arg0, M2C_UNK **, 0xB4) = &data_02189c0c;
    func_02024030(arg0 + 0xB4);
    M2C_FIELD(arg0, M2C_UNK **, 0x84) = &data_02189c48;
    M2C_FIELD(arg0, M2C_UNK **, 0x84) = &data_02189c5c;
    M2C_FIELD(arg0, M2C_UNK **, 0x84) = &data_02189c70;
    M2C_FIELD(arg0, M2C_UNK **, 0x78) = &data_02189c0c;
    func_02024030(arg0 + 0x78);
    func_0215d7c8(arg0 + 0x18, 2, 0x30, &func_02006174);
    func_0215d7c8(arg0, 2, 0xC, &func_02006200);
    return arg0;
}
