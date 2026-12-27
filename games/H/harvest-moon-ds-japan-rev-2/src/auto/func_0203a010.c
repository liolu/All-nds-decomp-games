/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020220ac();                      /* extern */
M2C_UNK func_0202cc94();                      /* extern */
M2C_UNK func_020c3014();                      /* extern */
extern M2C_UNK data_0217de80;
extern M2C_UNK data_0217debc;
extern M2C_UNK data_0217ded0;
extern M2C_UNK data_0217dee4;
extern M2C_UNK data_02180928;
extern M2C_UNK data_021843e4;

void *func_0203a010(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_021843e4;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB48) = &data_0217debc;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB48) = &data_0217ded0;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB48) = &data_0217dee4;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB18) = &data_0217debc;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB18) = &data_0217ded0;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB18) = &data_0217dee4;
    M2C_FIELD(arg0, M2C_UNK **, 0xBAE8) = &data_0217debc;
    M2C_FIELD(arg0, M2C_UNK **, 0xBAE8) = &data_0217ded0;
    M2C_FIELD(arg0, M2C_UNK **, 0xBAE8) = &data_0217dee4;
    M2C_FIELD(arg0, M2C_UNK **, 0xBAB8) = &data_0217debc;
    M2C_FIELD(arg0, M2C_UNK **, 0xBAB8) = &data_0217ded0;
    M2C_FIELD(arg0, M2C_UNK **, 0xBAB8) = &data_0217dee4;
    M2C_FIELD(arg0, M2C_UNK **, 0xBAAC) = &data_0217de80;
    func_020220ac(arg0 + 0xBAAC);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02180928;
    func_0202cc94(arg0);
    func_020c3014(arg0);
    return arg0;
}
