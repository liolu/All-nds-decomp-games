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
extern M2C_UNK data_021835f4;

void *func_020301d0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_021835f4;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB7C) = &data_0217debc;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB7C) = &data_0217ded0;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB7C) = &data_0217dee4;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB4C) = &data_0217debc;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB4C) = &data_0217ded0;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB4C) = &data_0217dee4;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB1C) = &data_0217debc;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB1C) = &data_0217ded0;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB1C) = &data_0217dee4;
    M2C_FIELD(arg0, M2C_UNK **, 0xBAEC) = &data_0217debc;
    M2C_FIELD(arg0, M2C_UNK **, 0xBAEC) = &data_0217ded0;
    M2C_FIELD(arg0, M2C_UNK **, 0xBAEC) = &data_0217dee4;
    M2C_FIELD(arg0, M2C_UNK **, 0xBABC) = &data_0217debc;
    M2C_FIELD(arg0, M2C_UNK **, 0xBABC) = &data_0217ded0;
    M2C_FIELD(arg0, M2C_UNK **, 0xBABC) = &data_0217dee4;
    M2C_FIELD(arg0, M2C_UNK **, 0xBAB0) = &data_0217de80;
    func_020220ac(arg0 + 0xBAB0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02180928;
    func_0202cc94(arg0);
    func_020c3014(arg0);
    return arg0;
}
