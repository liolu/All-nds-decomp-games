#include "m2c.h"

M2C_UNK func_02058638();                      /* extern */
M2C_UNK func_0209cc8c();                      /* extern */
extern M2C_UNK data_020eb968;
extern M2C_UNK data_020ebd8c;
extern M2C_UNK data_020f46f8;
extern M2C_UNK data_020f4728;

void *func_0205674c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eb968;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ebd8c;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f46f8;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020f4728;
    func_0209cc8c(arg0 + 0x14);
    func_02058638(arg0 + 0x2F0);
    return arg0;
}
