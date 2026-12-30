#include "m2c.h"

M2C_UNK func_020b4908();                         /* extern */
M2C_UNK func_020b4d50();                      /* extern */
extern M2C_UNK data_020ee154;
extern M2C_UNK data_020ee16c;

void *func_0203498c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ee16c;
    func_020b4908(arg0 + 0x24);
    func_020b4d50(arg0 + 0x38);
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020ee154;
    return arg0;
}
