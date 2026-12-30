#include "m2c.h"

M2C_UNK func_0205e9d4();                      /* extern */
M2C_UNK func_020891fc();                      /* extern */
extern M2C_UNK data_020ea378;
extern M2C_UNK data_020ea7c0;
extern M2C_UNK data_020f4890;
extern M2C_UNK data_020f48c0;

void *func_0205dce4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea378;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ea7c0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f4890;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020f48c0;
    func_0205e9d4(arg0 + 0x24);
    func_020891fc(arg0 + 0x1DC);
    return arg0;
}
