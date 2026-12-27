/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02021adc();                      /* extern */
M2C_UNK func_02022268();                      /* extern */
M2C_UNK func_0204a9f8();                      /* extern */
M2C_UNK func_020c4314();                      /* extern */
extern M2C_UNK data_0217fa80;
extern M2C_UNK data_0217fa90;
extern M2C_UNK data_0217faac;
extern M2C_UNK data_0217fabc;
extern M2C_UNK data_0217fad0;
extern M2C_UNK data_0217fae4;
extern M2C_UNK data_0217faf8;
extern M2C_UNK data_0217fe08;
extern M2C_UNK data_021806cc;
extern M2C_UNK data_021806e8;
extern M2C_UNK data_02186aa4;

void *func_0204454c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_02186aa4;
    M2C_FIELD(arg0, M2C_UNK **, 0x1F58) = &data_0217fe08;
    func_02021adc(arg0 + 0x1F58);
    M2C_FIELD(arg0, M2C_UNK **, 0x1EBC) = &data_021806cc;
    M2C_FIELD(arg0, M2C_UNK **, 0x1EEC) = &data_021806e8;
    M2C_FIELD(arg0, M2C_UNK **, 0x1EBC) = &data_0217fa90;
    M2C_FIELD(arg0, M2C_UNK **, 0x1EEC) = &data_0217faac;
    M2C_FIELD(arg0, M2C_UNK **, 0x1EEC) = &data_0217faf8;
    M2C_FIELD(arg0, M2C_UNK **, 0x1EBC) = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 0x1EBC) = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 0x1EBC) = &data_0217fae4;
    M2C_FIELD(arg0, M2C_UNK **, 0x1E7C) = &data_021806cc;
    M2C_FIELD(arg0, M2C_UNK **, 0x1EAC) = &data_021806e8;
    M2C_FIELD(arg0, M2C_UNK **, 0x1E7C) = &data_0217fa90;
    M2C_FIELD(arg0, M2C_UNK **, 0x1EAC) = &data_0217faac;
    M2C_FIELD(arg0, M2C_UNK **, 0x1EAC) = &data_0217faf8;
    M2C_FIELD(arg0, M2C_UNK **, 0x1E7C) = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 0x1E7C) = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 0x1E7C) = &data_0217fae4;
    M2C_FIELD(arg0, M2C_UNK **, 0x1E70) = &data_0217fa80;
    func_02022268(arg0 + 0x1E70);
    M2C_FIELD(arg0, M2C_UNK **, 0x1E40) = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 0x1E40) = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 0x1E40) = &data_0217fae4;
    M2C_FIELD(arg0, M2C_UNK **, 0x1E34) = &data_0217fa80;
    func_02022268(arg0 + 0x1E34);
    func_0204a9f8(arg0);
    func_020c4314(arg0);
    return arg0;
}
