/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202161c();                            /* extern */
M2C_UNK func_020c8c98();                      /* extern */
extern M2C_UNK data_02189b68;
extern M2C_UNK data_02189b78;
extern M2C_UNK data_02189b9c;
extern M2C_UNK data_02189bcc;
extern M2C_UNK data_02189c94;
extern M2C_UNK data_02189cc4;
extern M2C_UNK data_02189ce8;

void *func_02006690(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02189b68;
    func_0202161c();
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &data_02189b78;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_02189b9c;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_02189bcc;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_02189c94;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &data_02189cc4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &data_02189ce8;
    func_020c8c98(arg0);
    return arg0;
}
