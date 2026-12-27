/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02021adc();                      /* extern */
M2C_UNK func_02022268();                      /* extern */
M2C_UNK func_0204a9f8();                      /* extern */
M2C_UNK func_020c4314();                      /* extern */
extern M2C_UNK data_0217fa80;
extern M2C_UNK data_0217fabc;
extern M2C_UNK data_0217fad0;
extern M2C_UNK data_0217fae4;
extern M2C_UNK data_0217fe08;
extern M2C_UNK data_02186ca0;

void *func_02047858(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_02186ca0;
    M2C_FIELD(arg0, M2C_UNK **, 0x1EB0) = &data_0217fe08;
    func_02021adc(arg0 + 0x1EB0);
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
