/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02022268();                      /* extern */
M2C_UNK func_02156100(); /* extern */
extern M2C_UNK data_0217fa80;
extern M2C_UNK data_0217fabc;
extern M2C_UNK data_0217fad0;
extern M2C_UNK data_0217fae4;
extern M2C_UNK func_02005cec;
extern M2C_UNK func_02005d78;

void *func_0204c390(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x174) = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 0x174) = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 0x174) = &data_0217fae4;
    M2C_FIELD(arg0, M2C_UNK **, 0x168) = &data_0217fa80;
    func_02022268(arg0 + 0x168);
    M2C_FIELD(arg0, M2C_UNK **, 0x138) = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 0x138) = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 0x138) = &data_0217fae4;
    M2C_FIELD(arg0, M2C_UNK **, 0x12C) = &data_0217fa80;
    func_02022268(arg0 + 0x12C);
    func_02156100(arg0 + 0x3C, 5, 0x30, &func_02005cec);
    func_02156100(arg0, 5, 0xC, &func_02005d78);
    return arg0;
}
