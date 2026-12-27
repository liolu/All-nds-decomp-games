/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020220ac();                      /* extern */
M2C_UNK func_021544f0(); /* extern */
extern M2C_UNK data_0217de80;
extern M2C_UNK data_0217debc;
extern M2C_UNK data_0217ded0;
extern M2C_UNK data_0217dee4;
extern M2C_UNK func_02005cc8;
extern M2C_UNK func_02005d54;

void *func_0204c710(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x138) = &data_0217debc;
    M2C_FIELD(arg0, M2C_UNK **, 0x138) = &data_0217ded0;
    M2C_FIELD(arg0, M2C_UNK **, 0x138) = &data_0217dee4;
    M2C_FIELD(arg0, M2C_UNK **, 0x12C) = &data_0217de80;
    func_020220ac(arg0 + 0x12C);
    M2C_FIELD(arg0, M2C_UNK **, 0xFC) = &data_0217debc;
    M2C_FIELD(arg0, M2C_UNK **, 0xFC) = &data_0217ded0;
    M2C_FIELD(arg0, M2C_UNK **, 0xFC) = &data_0217dee4;
    M2C_FIELD(arg0, M2C_UNK **, 0xF0) = &data_0217de80;
    func_020220ac(arg0 + 0xF0);
    M2C_FIELD(arg0, M2C_UNK **, 0xC0) = &data_0217debc;
    M2C_FIELD(arg0, M2C_UNK **, 0xC0) = &data_0217ded0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC0) = &data_0217dee4;
    M2C_FIELD(arg0, M2C_UNK **, 0xB4) = &data_0217de80;
    func_020220ac(arg0 + 0xB4);
    M2C_FIELD(arg0, M2C_UNK **, 0x84) = &data_0217debc;
    M2C_FIELD(arg0, M2C_UNK **, 0x84) = &data_0217ded0;
    M2C_FIELD(arg0, M2C_UNK **, 0x84) = &data_0217dee4;
    M2C_FIELD(arg0, M2C_UNK **, 0x78) = &data_0217de80;
    func_020220ac(arg0 + 0x78);
    func_021544f0(arg0 + 0x18, 2, 0x30, &func_02005cc8);
    func_021544f0(arg0, 2, 0xC, &func_02005d54);
    return arg0;
}
