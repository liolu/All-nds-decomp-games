#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02088ab8();                      /* extern */
extern M2C_UNK data_020ea198;
extern M2C_UNK data_020ea688;
extern M2C_UNK data_020f50e8;
extern M2C_UNK data_020f5118;

void *func_020614b0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea198;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ea688;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f50e8;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020f5118;
    func_01ff9878(arg0 + 8);
    func_02088ab8(arg0 + 0x1F8);
    return arg0;
}
