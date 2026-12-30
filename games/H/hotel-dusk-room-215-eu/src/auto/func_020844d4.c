#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
extern M2C_UNK data_020ed438;
extern M2C_UNK data_020ee610;
extern M2C_UNK data_020fbd44;
extern M2C_UNK data_020fbd5c;

void *func_020844d4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ee610;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ed438;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fbd44;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020fbd5c;
    func_01ff9878(arg0 + 0x430);
    func_01ff9878(arg0 + 0x59C);
    M2C_FIELD(arg0, s16 *, 0x542) = 3;
    return arg0;
}
