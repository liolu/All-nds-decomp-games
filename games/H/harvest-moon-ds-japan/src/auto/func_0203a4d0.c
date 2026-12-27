/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02022268();                      /* extern */
M2C_UNK func_0202cec8();                      /* extern */
M2C_UNK func_020c4314();                      /* extern */
extern M2C_UNK data_0217fa80;
extern M2C_UNK data_0217fabc;
extern M2C_UNK data_0217fad0;
extern M2C_UNK data_0217fae4;
extern M2C_UNK data_02182528;
extern M2C_UNK data_02185fe4;

void *func_0203a4d0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_02185fe4;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB48) = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB48) = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB48) = &data_0217fae4;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB18) = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB18) = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB18) = &data_0217fae4;
    M2C_FIELD(arg0, M2C_UNK **, 0xBAE8) = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 0xBAE8) = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 0xBAE8) = &data_0217fae4;
    M2C_FIELD(arg0, M2C_UNK **, 0xBAB8) = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 0xBAB8) = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 0xBAB8) = &data_0217fae4;
    M2C_FIELD(arg0, M2C_UNK **, 0xBAAC) = &data_0217fa80;
    func_02022268(arg0 + 0xBAAC);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02182528;
    func_0202cec8(arg0);
    func_020c4314(arg0);
    return arg0;
}
