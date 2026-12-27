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
extern M2C_UNK data_021851f4;

void *func_02030448(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_021851f4;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB7C) = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB7C) = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB7C) = &data_0217fae4;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB4C) = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB4C) = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB4C) = &data_0217fae4;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB1C) = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB1C) = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 0xBB1C) = &data_0217fae4;
    M2C_FIELD(arg0, M2C_UNK **, 0xBAEC) = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 0xBAEC) = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 0xBAEC) = &data_0217fae4;
    M2C_FIELD(arg0, M2C_UNK **, 0xBABC) = &data_0217fabc;
    M2C_FIELD(arg0, M2C_UNK **, 0xBABC) = &data_0217fad0;
    M2C_FIELD(arg0, M2C_UNK **, 0xBABC) = &data_0217fae4;
    M2C_FIELD(arg0, M2C_UNK **, 0xBAB0) = &data_0217fa80;
    func_02022268(arg0 + 0xBAB0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02182528;
    func_0202cec8(arg0);
    func_020c4314(arg0);
    return arg0;
}
