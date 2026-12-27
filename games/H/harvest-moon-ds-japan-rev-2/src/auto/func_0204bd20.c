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

void *func_0204bd20(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x174) = &data_0217debc;
    M2C_FIELD(arg0, M2C_UNK **, 0x174) = &data_0217ded0;
    M2C_FIELD(arg0, M2C_UNK **, 0x174) = &data_0217dee4;
    M2C_FIELD(arg0, M2C_UNK **, 0x168) = &data_0217de80;
    func_020220ac(arg0 + 0x168);
    M2C_FIELD(arg0, M2C_UNK **, 0x138) = &data_0217debc;
    M2C_FIELD(arg0, M2C_UNK **, 0x138) = &data_0217ded0;
    M2C_FIELD(arg0, M2C_UNK **, 0x138) = &data_0217dee4;
    M2C_FIELD(arg0, M2C_UNK **, 0x12C) = &data_0217de80;
    func_020220ac(arg0 + 0x12C);
    func_021544f0(arg0 + 0x3C, 5, 0x30, &func_02005cc8);
    func_021544f0(arg0, 5, 0xC, &func_02005d54);
    return arg0;
}
