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

void *func_0204cda0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x138) = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 0x138) = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 0x138) = &data_0217fae4;
    M2C_FIELD(arg0, M2C_UNK **, 0x12C) = &data_0217fa80;
    func_02022268(arg0 + 0x12C);
    M2C_FIELD(arg0, M2C_UNK **, 0xFC) = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 0xFC) = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 0xFC) = &data_0217fae4;
    M2C_FIELD(arg0, M2C_UNK **, 0xF0) = &data_0217fa80;
    func_02022268(arg0 + 0xF0);
    M2C_FIELD(arg0, M2C_UNK **, 0xC0) = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 0xC0) = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC0) = &data_0217fae4;
    M2C_FIELD(arg0, M2C_UNK **, 0xB4) = &data_0217fa80;
    func_02022268(arg0 + 0xB4);
    M2C_FIELD(arg0, M2C_UNK **, 0x84) = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 0x84) = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 0x84) = &data_0217fae4;
    M2C_FIELD(arg0, M2C_UNK **, 0x78) = &data_0217fa80;
    func_02022268(arg0 + 0x78);
    func_02156100(arg0 + 0x18, 2, 0x30, &func_02005cec);
    func_02156100(arg0, 2, 0xC, &func_02005d78);
    return arg0;
}
