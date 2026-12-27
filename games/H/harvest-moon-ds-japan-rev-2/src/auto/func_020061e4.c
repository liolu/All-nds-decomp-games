/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0201f698();                            /* extern */
M2C_UNK func_020c3014();                      /* extern */
extern M2C_UNK data_0217dddc;
extern M2C_UNK data_0217ddec;
extern M2C_UNK data_0217de10;
extern M2C_UNK data_0217de40;
extern M2C_UNK data_0217df08;
extern M2C_UNK data_0217df38;
extern M2C_UNK data_0217df5c;

void *func_020061e4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217dddc;
    func_0201f698();
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &data_0217ddec;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_0217de10;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_0217de40;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_0217df08;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &data_0217df38;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &data_0217df5c;
    func_020c3014(arg0);
    return arg0;
}
