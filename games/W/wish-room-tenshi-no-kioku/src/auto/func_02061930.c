#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02088f08();                      /* extern */
extern M2C_UNK data_020ea378;
extern M2C_UNK data_020ea898;
extern M2C_UNK data_020f4e2c;
extern M2C_UNK data_020f4e5c;

void *func_02061930(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea378;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ea898;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f4e2c;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020f4e5c;
    func_01ff9878(arg0 + 8);
    func_02088f08(arg0 + 0x1F8);
    return arg0;
}
