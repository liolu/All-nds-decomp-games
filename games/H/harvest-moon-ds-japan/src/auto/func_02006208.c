/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0201f828();                            /* extern */
M2C_UNK func_020c4314();                      /* extern */
extern M2C_UNK data_0217f9dc;
extern M2C_UNK data_0217f9ec;
extern M2C_UNK data_0217fa10;
extern M2C_UNK data_0217fa40;
extern M2C_UNK data_0217fb08;
extern M2C_UNK data_0217fb38;
extern M2C_UNK data_0217fb5c;

void *func_02006208(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217f9dc;
    func_0201f828();
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &data_0217f9ec;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_0217fa10;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_0217fa40;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_0217fb08;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &data_0217fb38;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &data_0217fb5c;
    func_020c4314(arg0);
    return arg0;
}
